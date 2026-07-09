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

// Function: FUN_002506b0
// Address: 0x2506b0 - 0x250718
void FUN_002506b0_0x2506b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002506b0_0x2506b0");
#endif

    switch (ctx->pc) {
        case 0x2506d4u: goto label_2506d4;
        case 0x2506e0u: goto label_2506e0;
        case 0x2506fcu: goto label_2506fc;
        default: break;
    }

    ctx->pc = 0x2506b0u;

    // 0x2506b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2506b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2506b4: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x2506b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x2506b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2506b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2506bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2506bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2506c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2506c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2506c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2506c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2506c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2506c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2506cc: 0xc08852e  jal         func_2214B8
    ctx->pc = 0x2506CCu;
    SET_GPR_U32(ctx, 31, 0x2506D4u);
    ctx->pc = 0x2506D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2506CCu;
    // 0x2506d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2214B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2214B8u, 0x2506CCu, 0x2506D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506D4u;
label_2506d4:
    // 0x2506d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2506D4u;
    {
        const bool branch_taken_0x2506d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2506D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506D4u;
        // 0x2506d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2506d4) {
            ctx->pc = 0x2506E8u;
            goto label_2506e8;
        }
    }
    ctx->pc = 0x2506DCu;
    // 0x2506dc: 0x0  nop
    ctx->pc = 0x2506dcu;
    // NOP
label_2506e0:
    // 0x2506e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2506e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2506e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2506e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2506e8:
    // 0x2506e8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2506e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2506ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2506ECu;
    {
        const bool branch_taken_0x2506ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2506F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506ECu;
        // 0x2506f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2506ec) {
            ctx->pc = 0x250708u;
            goto label_250708;
        }
    }
    ctx->pc = 0x2506F4u;
    // 0x2506f4: 0xc0942a0  jal         func_250A80
    ctx->pc = 0x2506F4u;
    SET_GPR_U32(ctx, 31, 0x2506FCu);
    ctx->pc = 0x2506F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2506F4u;
    // 0x2506f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250A80u, 0x2506F4u, 0x2506FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506FCu;
label_2506fc:
    // 0x2506fc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2506fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x250700: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x250700u;
    {
        const bool branch_taken_0x250700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x250704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250700u;
        // 0x250704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250700) {
            ctx->pc = 0x2506E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2506e0;
        }
    }
    ctx->pc = 0x250708u;
label_250708:
    // 0x250708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25070c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25070cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250710: 0x3e00008  jr          $ra
    ctx->pc = 0x250710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250710u;
        // 0x250714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250718u;
}
