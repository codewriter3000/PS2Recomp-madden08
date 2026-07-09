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

// Function: FUN_002b95c8
// Address: 0x2b95c8 - 0x2b9630
void FUN_002b95c8_0x2b95c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b95c8_0x2b95c8");
#endif

    switch (ctx->pc) {
        case 0x2b95f8u: goto label_2b95f8;
        case 0x2b9600u: goto label_2b9600;
        case 0x2b9610u: goto label_2b9610;
        case 0x2b9618u: goto label_2b9618;
        default: break;
    }

    ctx->pc = 0x2b95c8u;

    // 0x2b95c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b95c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b95cc: 0x978303b0  lhu         $v1, 0x3B0($gp)
    ctx->pc = 0x2b95ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b95d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b95d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b95d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b95d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b95d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b95d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b95dc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B95DCu;
    {
        const bool branch_taken_0x2b95dc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x2B95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B95DCu;
        // 0x2b95e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b95dc) {
            ctx->pc = 0x2B95F0u;
            goto label_2b95f0;
        }
    }
    ctx->pc = 0x2B95E4u;
    // 0x2b95e4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2b95e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b95e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B95E8u;
    {
        const bool branch_taken_0x2b95e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b95e8) {
            ctx->pc = 0x2B95ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B95E8u;
            // 0x2b95ec: 0x28710004  slti        $s1, $v1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B95F0u;
            goto label_2b95f0;
        }
    }
    ctx->pc = 0x2B95F0u;
label_2b95f0:
    // 0x2b95f0: 0xc1c5800  jal         func_716000
    ctx->pc = 0x2B95F0u;
    SET_GPR_U32(ctx, 31, 0x2B95F8u);
    ctx->pc = 0x2B95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B95F0u;
    // 0x2b95f4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x2B95F0u, 0x2B95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B95F8u;
label_2b95f8:
    // 0x2b95f8: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x2B95F8u;
    SET_GPR_U32(ctx, 31, 0x2B9600u);
    ctx->pc = 0x2B95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B95F8u;
    // 0x2b95fc: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x2B95F8u, 0x2B9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9600u;
label_2b9600:
    // 0x2b9600: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9600u;
    {
        const bool branch_taken_0x2b9600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9600u;
        // 0x2b9604: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9600) {
            ctx->pc = 0x2B961Cu;
            goto label_2b961c;
        }
    }
    ctx->pc = 0x2B9608u;
    // 0x2b9608: 0xc1c425e  jal         func_710978
    ctx->pc = 0x2B9608u;
    SET_GPR_U32(ctx, 31, 0x2B9610u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x2B9608u, 0x2B9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9610u;
label_2b9610:
    // 0x2b9610: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x2B9610u;
    SET_GPR_U32(ctx, 31, 0x2B9618u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x2B9610u, 0x2B9618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9618u;
label_2b9618:
    // 0x2b9618: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b9618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b961c:
    // 0x2b961c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b961cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9628: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9628u;
        // 0x2b962c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9630u;
}
