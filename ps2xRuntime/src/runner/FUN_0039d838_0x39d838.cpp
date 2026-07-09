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

// Function: FUN_0039d838
// Address: 0x39d838 - 0x39d8dc
void FUN_0039d838_0x39d838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d838_0x39d838");
#endif

    switch (ctx->pc) {
        case 0x39d85cu: goto label_39d85c;
        case 0x39d874u: goto label_39d874;
        case 0x39d884u: goto label_39d884;
        case 0x39d890u: goto label_39d890;
        case 0x39d898u: goto label_39d898;
        case 0x39d8acu: goto label_39d8ac;
        default: break;
    }

    ctx->pc = 0x39d838u;

    // 0x39d838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39d83c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d840: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39d844: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39d848: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39d84c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39D84Cu;
    {
        const bool branch_taken_0x39d84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D84Cu;
        // 0x39d850: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d84c) {
            ctx->pc = 0x39D864u;
            goto label_39d864;
        }
    }
    ctx->pc = 0x39D854u;
    // 0x39d854: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D854u;
    SET_GPR_U32(ctx, 31, 0x39D85Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D854u, 0x39D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D85Cu;
label_39d85c:
    // 0x39d85c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39D85Cu;
    {
        const bool branch_taken_0x39d85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D85Cu;
        // 0x39d860: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d85c) {
            ctx->pc = 0x39D8C8u;
            goto label_39d8c8;
        }
    }
    ctx->pc = 0x39D864u;
label_39d864:
    // 0x39d864: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d864u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39d868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d86c: 0xc0e1f42  jal         func_387D08
    ctx->pc = 0x39D86Cu;
    SET_GPR_U32(ctx, 31, 0x39D874u);
    ctx->pc = 0x39D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D86Cu;
    // 0x39d870: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D08u, 0x39D86Cu, 0x39D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D874u;
label_39d874:
    // 0x39d874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d878: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d87c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39D87Cu;
    SET_GPR_U32(ctx, 31, 0x39D884u);
    ctx->pc = 0x39D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D87Cu;
    // 0x39d880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D87Cu, 0x39D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D884u;
label_39d884:
    // 0x39d884: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39D884u;
    {
        const bool branch_taken_0x39d884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D884u;
        // 0x39d888: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d884) {
            ctx->pc = 0x39D8C0u;
            goto label_39d8c0;
        }
    }
    ctx->pc = 0x39D88Cu;
    // 0x39d88c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d890:
    // 0x39d890: 0xc0e1f46  jal         func_387D18
    ctx->pc = 0x39D890u;
    SET_GPR_U32(ctx, 31, 0x39D898u);
    ctx->pc = 0x39D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D890u;
    // 0x39d894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D18u, 0x39D890u, 0x39D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D898u;
label_39d898:
    // 0x39d898: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39d89c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d8a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d8a4: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39D8A4u;
    SET_GPR_U32(ctx, 31, 0x39D8ACu);
    ctx->pc = 0x39D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D8A4u;
    // 0x39d8a8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D8A4u, 0x39D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D8ACu;
label_39d8ac:
    // 0x39d8ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39d8b0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39d8b4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39D8B4u;
    {
        const bool branch_taken_0x39d8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d8b4) {
            ctx->pc = 0x39D8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D8B4u;
            // 0x39d8b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d890;
        }
    }
    ctx->pc = 0x39D8BCu;
    // 0x39d8bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d8c0:
    // 0x39d8c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39d8c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d8c8:
    // 0x39d8c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39d8cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d8ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39d8d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39d8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x39D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8D4u;
        // 0x39d8d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D8DCu;
}
