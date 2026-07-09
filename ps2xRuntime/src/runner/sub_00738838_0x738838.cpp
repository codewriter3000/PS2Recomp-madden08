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

// Function: sub_00738838
// Address: 0x738838 - 0x7388c0
void sub_00738838_0x738838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00738838_0x738838");
#endif

    switch (ctx->pc) {
        case 0x738848u: goto label_738848;
        case 0x738850u: goto label_738850;
        case 0x73885cu: goto label_73885c;
        case 0x738890u: goto label_738890;
        default: break;
    }

    ctx->pc = 0x738838u;

    // 0x738838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x738838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73883c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x73883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x738840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x738840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x738844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x738844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_738848:
    // 0x738848: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x738848u;
    SET_GPR_U32(ctx, 31, 0x738850u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x738848u, 0x738850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738850u;
label_738850:
    // 0x738850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x738850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x738854: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x738854u;
    SET_GPR_U32(ctx, 31, 0x73885Cu);
    ctx->pc = 0x738858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x738854u;
    // 0x738858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x738854u, 0x73885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73885Cu;
label_73885c:
    // 0x73885c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73885cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x738860: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x738860u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x738864: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x738864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x738868: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x738868u;
    {
        const bool branch_taken_0x738868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738868u;
        // 0x73886c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x738868) {
            ctx->pc = 0x738898u;
            goto label_738898;
        }
    }
    ctx->pc = 0x738870u;
    // 0x738870: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x738870u;
    {
        const bool branch_taken_0x738870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x738874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738870u;
        // 0x738874: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738870) {
            ctx->pc = 0x73889Cu;
            goto label_73889c;
        }
    }
    ctx->pc = 0x738878u;
    // 0x738878: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x738878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x73887c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x73887cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x738880: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x738880u;
    {
        const bool branch_taken_0x738880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x738884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738880u;
        // 0x738884: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738880) {
            ctx->pc = 0x73889Cu;
            goto label_73889c;
        }
    }
    ctx->pc = 0x738888u;
    // 0x738888: 0xc1caf7a  jal         func_72BDE8
    ctx->pc = 0x738888u;
    SET_GPR_U32(ctx, 31, 0x738890u);
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x738888u, 0x738890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x738890u;
label_738890:
    // 0x738890: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x738890u;
    {
        const bool branch_taken_0x738890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x738894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x738890u;
        // 0x738894: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x738890) {
            ctx->pc = 0x7388B0u;
            goto label_7388b0;
        }
    }
    ctx->pc = 0x738898u;
label_738898:
    // 0x738898: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x738898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_73889c:
    // 0x73889c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x73889cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7388a0: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x7388a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7388a4: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7388A4u;
    {
        const bool branch_taken_0x7388a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7388A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7388A4u;
        // 0x7388a8: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7388a4) {
            ctx->pc = 0x738848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_738848;
        }
    }
    ctx->pc = 0x7388ACu;
    // 0x7388ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7388acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7388b0:
    // 0x7388b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7388b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7388b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7388B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7388B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7388B4u;
        // 0x7388b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7388B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7388BCu;
    // 0x7388bc: 0x0  nop
    ctx->pc = 0x7388bcu;
    // NOP
}
