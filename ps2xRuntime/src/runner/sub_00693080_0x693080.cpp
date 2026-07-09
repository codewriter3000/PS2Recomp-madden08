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

// Function: sub_00693080
// Address: 0x693080 - 0x6930e8
void sub_00693080_0x693080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693080_0x693080");
#endif

    switch (ctx->pc) {
        case 0x69309cu: goto label_69309c;
        case 0x6930acu: goto label_6930ac;
        case 0x6930bcu: goto label_6930bc;
        case 0x6930d0u: goto label_6930d0;
        default: break;
    }

    ctx->pc = 0x693080u;

    // 0x693080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x693080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x693084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x693084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x693088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x693088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69308c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69308cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693094: 0xc126888  jal         func_49A220
    ctx->pc = 0x693094u;
    SET_GPR_U32(ctx, 31, 0x69309Cu);
    ctx->pc = 0x693098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693094u;
    // 0x693098: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x693094u, 0x69309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69309Cu;
label_69309c:
    // 0x69309c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69309Cu;
    {
        const bool branch_taken_0x69309c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x69309c) {
            ctx->pc = 0x6930B4u;
            goto label_6930b4;
        }
    }
    ctx->pc = 0x6930A4u;
    // 0x6930a4: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x6930A4u;
    SET_GPR_U32(ctx, 31, 0x6930ACu);
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x6930A4u, 0x6930ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6930ACu;
label_6930ac:
    // 0x6930ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6930ACu;
    {
        const bool branch_taken_0x6930ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6930B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6930ACu;
        // 0x6930b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6930ac) {
            ctx->pc = 0x6930C0u;
            goto label_6930c0;
        }
    }
    ctx->pc = 0x6930B4u;
label_6930b4:
    // 0x6930b4: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x6930B4u;
    SET_GPR_U32(ctx, 31, 0x6930BCu);
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x6930B4u, 0x6930BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6930BCu;
label_6930bc:
    // 0x6930bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6930bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6930c0:
    // 0x6930c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6930c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6930c4: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x6930c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x6930c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6930C8u;
    SET_GPR_U32(ctx, 31, 0x6930D0u);
    ctx->pc = 0x6930CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6930C8u;
    // 0x6930cc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6930C8u, 0x6930D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6930D0u;
label_6930d0:
    // 0x6930d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6930d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6930d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6930d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6930d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6930d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6930dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6930DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6930E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6930DCu;
        // 0x6930e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6930DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6930E4u;
    // 0x6930e4: 0x0  nop
    ctx->pc = 0x6930e4u;
    // NOP
}
