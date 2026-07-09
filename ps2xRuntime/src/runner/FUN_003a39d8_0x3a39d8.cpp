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

// Function: FUN_003a39d8
// Address: 0x3a39d8 - 0x3a3a2c
void FUN_003a39d8_0x3a39d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a39d8_0x3a39d8");
#endif

    switch (ctx->pc) {
        case 0x3a39f8u: goto label_3a39f8;
        case 0x3a3a04u: goto label_3a3a04;
        case 0x3a3a0cu: goto label_3a3a0c;
        case 0x3a3a1cu: goto label_3a3a1c;
        default: break;
    }

    ctx->pc = 0x3a39d8u;

    // 0x3a39d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a39d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a39dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a39e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a39e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a39e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A39E4u;
    {
        const bool branch_taken_0x3a39e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A39E4u;
        // 0x3a39e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a39e4) {
            ctx->pc = 0x3A3A14u;
            goto label_3a3a14;
        }
    }
    ctx->pc = 0x3A39ECu;
    // 0x3a39ec: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a39ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a39f0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A39F0u;
    SET_GPR_U32(ctx, 31, 0x3A39F8u);
    ctx->pc = 0x3A39F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A39F0u;
    // 0x3a39f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A39F0u, 0x3A39F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A39F8u;
label_3a39f8:
    // 0x3a39f8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a39f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a39fc: 0xc0e49a6  jal         func_392698
    ctx->pc = 0x3A39FCu;
    SET_GPR_U32(ctx, 31, 0x3A3A04u);
    ctx->pc = 0x3A3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A39FCu;
    // 0x3a3a00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392698u, 0x3A39FCu, 0x3A3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A04u;
label_3a3a04:
    // 0x3a3a04: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A3A04u;
    SET_GPR_U32(ctx, 31, 0x3A3A0Cu);
    ctx->pc = 0x3A3A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A04u;
    // 0x3a3a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3A04u, 0x3A3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A0Cu;
label_3a3a0c:
    // 0x3a3a0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3A0Cu;
    {
        const bool branch_taken_0x3a3a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A0Cu;
        // 0x3a3a10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a0c) {
            ctx->pc = 0x3A3A20u;
            goto label_3a3a20;
        }
    }
    ctx->pc = 0x3A3A14u;
label_3a3a14:
    // 0x3a3a14: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3A14u;
    SET_GPR_U32(ctx, 31, 0x3A3A1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3A14u, 0x3A3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A1Cu;
label_3a3a1c:
    // 0x3a3a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3a20:
    // 0x3a3a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3a24: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A24u;
        // 0x3a3a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3A2Cu;
}
