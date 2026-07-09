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

// Function: sub_00272968
// Address: 0x272968 - 0x2729e8
void sub_00272968_0x272968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272968_0x272968");
#endif

    switch (ctx->pc) {
        case 0x27297cu: goto label_27297c;
        case 0x2729c4u: goto label_2729c4;
        case 0x2729d4u: goto label_2729d4;
        default: break;
    }

    ctx->pc = 0x272968u;

    // 0x272968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x272968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27296c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27296cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x272970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x272970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x272974: 0xc09c60c  jal         func_271830
    ctx->pc = 0x272974u;
    SET_GPR_U32(ctx, 31, 0x27297Cu);
    ctx->pc = 0x272978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272974u;
    // 0x272978: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x272974u, 0x27297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27297Cu;
label_27297c:
    // 0x27297c: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x27297cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272980: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x272980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272984: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272988: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272988u;
    {
        const bool branch_taken_0x272988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272988u;
        // 0x27298c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272988) {
            ctx->pc = 0x2729A8u;
            goto label_2729a8;
        }
    }
    ctx->pc = 0x272990u;
    // 0x272990: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272990u;
    {
        const bool branch_taken_0x272990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272990u;
        // 0x272994: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272990) {
            ctx->pc = 0x2729BCu;
            goto label_2729bc;
        }
    }
    ctx->pc = 0x272998u;
    // 0x272998: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272998u;
    {
        const bool branch_taken_0x272998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272998) {
            ctx->pc = 0x2729BCu;
            goto label_2729bc;
        }
    }
    ctx->pc = 0x2729A0u;
    // 0x2729a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2729A0u;
    {
        const bool branch_taken_0x2729a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2729A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729A0u;
        // 0x2729a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2729a0) {
            ctx->pc = 0x2729D8u;
            goto label_2729d8;
        }
    }
    ctx->pc = 0x2729A8u;
label_2729a8:
    // 0x2729a8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2729a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2729ac: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2729ACu;
    {
        const bool branch_taken_0x2729ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2729ac) {
            ctx->pc = 0x2729CCu;
            goto label_2729cc;
        }
    }
    ctx->pc = 0x2729B4u;
    // 0x2729b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2729B4u;
    {
        const bool branch_taken_0x2729b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2729B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729B4u;
        // 0x2729b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2729b4) {
            ctx->pc = 0x2729D8u;
            goto label_2729d8;
        }
    }
    ctx->pc = 0x2729BCu;
label_2729bc:
    // 0x2729bc: 0xc07024e  jal         func_1C0938
    ctx->pc = 0x2729BCu;
    SET_GPR_U32(ctx, 31, 0x2729C4u);
    ctx->pc = 0x2729C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2729BCu;
    // 0x2729c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0938u, 0x2729BCu, 0x2729C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2729C4u;
label_2729c4:
    // 0x2729c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2729C4u;
    {
        const bool branch_taken_0x2729c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2729C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729C4u;
        // 0x2729c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2729c4) {
            ctx->pc = 0x2729D8u;
            goto label_2729d8;
        }
    }
    ctx->pc = 0x2729CCu;
label_2729cc:
    // 0x2729cc: 0xc07079e  jal         func_1C1E78
    ctx->pc = 0x2729CCu;
    SET_GPR_U32(ctx, 31, 0x2729D4u);
    ctx->pc = 0x2729D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2729CCu;
    // 0x2729d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1E78u, 0x2729CCu, 0x2729D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2729D4u;
label_2729d4:
    // 0x2729d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2729d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2729d8:
    // 0x2729d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2729d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2729dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2729DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2729E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729DCu;
        // 0x2729e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2729DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2729E4u;
    // 0x2729e4: 0x0  nop
    ctx->pc = 0x2729e4u;
    // NOP
}
