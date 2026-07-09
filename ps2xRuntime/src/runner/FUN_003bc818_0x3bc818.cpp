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

// Function: FUN_003bc818
// Address: 0x3bc818 - 0x3bc890
void FUN_003bc818_0x3bc818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc818_0x3bc818");
#endif

    switch (ctx->pc) {
        case 0x3bc84cu: goto label_3bc84c;
        case 0x3bc858u: goto label_3bc858;
        case 0x3bc864u: goto label_3bc864;
        case 0x3bc878u: goto label_3bc878;
        default: break;
    }

    ctx->pc = 0x3bc818u;

    // 0x3bc818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bc818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bc81c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc820: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bc820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3bc824: 0x24421f38  addiu       $v0, $v0, 0x1F38
    ctx->pc = 0x3bc824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7992));
    // 0x3bc828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bc828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bc82c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bc82cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bc830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bc834: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3bc834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3bc838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc83c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc840: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3bc840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3bc844: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3BC844u;
    SET_GPR_U32(ctx, 31, 0x3BC84Cu);
    ctx->pc = 0x3BC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC844u;
    // 0x3bc848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3BC844u, 0x3BC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC84Cu;
label_3bc84c:
    // 0x3bc84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc850: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3BC850u;
    SET_GPR_U32(ctx, 31, 0x3BC858u);
    ctx->pc = 0x3BC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC850u;
    // 0x3bc854: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3BC850u, 0x3BC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC858u;
label_3bc858:
    // 0x3bc858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bc858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc85c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC85Cu;
    SET_GPR_U32(ctx, 31, 0x3BC864u);
    ctx->pc = 0x3BC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC85Cu;
    // 0x3bc860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC85Cu, 0x3BC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC864u;
label_3bc864:
    // 0x3bc864: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc868: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC868u;
    {
        const bool branch_taken_0x3bc868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC868u;
        // 0x3bc86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc868) {
            ctx->pc = 0x3BC87Cu;
            goto label_3bc87c;
        }
    }
    ctx->pc = 0x3BC870u;
    // 0x3bc870: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC870u;
    SET_GPR_U32(ctx, 31, 0x3BC878u);
    ctx->pc = 0x3BC874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC870u;
    // 0x3bc874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC870u, 0x3BC878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC878u;
label_3bc878:
    // 0x3bc878: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bc878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bc87c:
    // 0x3bc87c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bc87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bc880: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bc880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc888: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC888u;
        // 0x3bc88c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC890u;
}
