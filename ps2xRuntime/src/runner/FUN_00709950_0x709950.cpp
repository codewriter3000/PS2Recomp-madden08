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

// Function: FUN_00709950
// Address: 0x709950 - 0x7099a0
void FUN_00709950_0x709950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709950_0x709950");
#endif

    switch (ctx->pc) {
        case 0x709968u: goto label_709968;
        case 0x709970u: goto label_709970;
        case 0x709984u: goto label_709984;
        case 0x70998cu: goto label_70998c;
        default: break;
    }

    ctx->pc = 0x709950u;

    // 0x709950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x709954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70995c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70995cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709960: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709960u;
    SET_GPR_U32(ctx, 31, 0x709968u);
    ctx->pc = 0x709964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709960u;
    // 0x709964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709960u, 0x709968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709968u;
label_709968:
    // 0x709968: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x709968u;
    SET_GPR_U32(ctx, 31, 0x709970u);
    ctx->pc = 0x70996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709968u;
    // 0x70996c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x709968u, 0x709970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709970u;
label_709970:
    // 0x709970: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x709970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x709974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x709974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709978: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x70997c: 0xc1f693a  jal         func_7DA4E8
    ctx->pc = 0x70997Cu;
    SET_GPR_U32(ctx, 31, 0x709984u);
    ctx->pc = 0x709980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70997Cu;
    // 0x709980: 0x24845930  addiu       $a0, $a0, 0x5930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA4E8u, 0x70997Cu, 0x709984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709984u;
label_709984:
    // 0x709984: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x709984u;
    SET_GPR_U32(ctx, 31, 0x70998Cu);
    ctx->pc = 0x709988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709984u;
    // 0x709988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x709984u, 0x70998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70998Cu;
label_70998c:
    // 0x70998c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709998: 0x3e00008  jr          $ra
    ctx->pc = 0x709998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709998u;
        // 0x70999c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7099A0u;
}
