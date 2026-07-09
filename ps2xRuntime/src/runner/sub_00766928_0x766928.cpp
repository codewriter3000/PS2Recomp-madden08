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

// Function: sub_00766928
// Address: 0x766928 - 0x7669c0
void sub_00766928_0x766928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00766928_0x766928");
#endif

    switch (ctx->pc) {
        case 0x766950u: goto label_766950;
        case 0x766964u: goto label_766964;
        case 0x766974u: goto label_766974;
        case 0x766984u: goto label_766984;
        case 0x766990u: goto label_766990;
        case 0x766998u: goto label_766998;
        case 0x7669a0u: goto label_7669a0;
        default: break;
    }

    ctx->pc = 0x766928u;

    // 0x766928: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x766928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76692c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x766930: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x766930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x766934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x766934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766938: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x766938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x76693c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76693cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x766940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x766944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766948: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x766948u;
    SET_GPR_U32(ctx, 31, 0x766950u);
    ctx->pc = 0x76694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766948u;
    // 0x76694c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x766948u, 0x766950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766950u;
label_766950:
    // 0x766950: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x766950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766954: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x766954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766958: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x766958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76695c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x76695Cu;
    SET_GPR_U32(ctx, 31, 0x766964u);
    ctx->pc = 0x766960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76695Cu;
    // 0x766960: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x76695Cu, 0x766964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766964u;
label_766964:
    // 0x766964: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x766964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76696c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x76696Cu;
    SET_GPR_U32(ctx, 31, 0x766974u);
    ctx->pc = 0x766970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76696Cu;
    // 0x766970: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x76696Cu, 0x766974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766974u;
label_766974:
    // 0x766974: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x766974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76697c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x76697Cu;
    SET_GPR_U32(ctx, 31, 0x766984u);
    ctx->pc = 0x766980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76697Cu;
    // 0x766980: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x76697Cu, 0x766984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766984u;
label_766984:
    // 0x766984: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x766984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766988: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x766988u;
    SET_GPR_U32(ctx, 31, 0x766990u);
    ctx->pc = 0x76698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766988u;
    // 0x76698c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x766988u, 0x766990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766990u;
label_766990:
    // 0x766990: 0xc1f89a0  jal         func_7E2680
    ctx->pc = 0x766990u;
    SET_GPR_U32(ctx, 31, 0x766998u);
    ctx->pc = 0x766994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766990u;
    // 0x766994: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2680u, 0x766990u, 0x766998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766998u;
label_766998:
    // 0x766998: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x766998u;
    SET_GPR_U32(ctx, 31, 0x7669A0u);
    ctx->pc = 0x76699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766998u;
    // 0x76699c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x766998u, 0x7669A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7669A0u;
label_7669a0:
    // 0x7669a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7669a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7669a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7669a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7669a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7669a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7669ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7669acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7669b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7669b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7669b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7669B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7669B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7669B4u;
        // 0x7669b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7669B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7669BCu;
    // 0x7669bc: 0x0  nop
    ctx->pc = 0x7669bcu;
    // NOP
}
