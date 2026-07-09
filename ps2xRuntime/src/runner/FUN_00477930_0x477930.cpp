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

// Function: FUN_00477930
// Address: 0x477930 - 0x477988
void FUN_00477930_0x477930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00477930_0x477930");
#endif

    switch (ctx->pc) {
        case 0x477958u: goto label_477958;
        case 0x47796cu: goto label_47796c;
        case 0x477974u: goto label_477974;
        default: break;
    }

    ctx->pc = 0x477930u;

    // 0x477930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x477930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x477934: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x477934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x477938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x477938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47793c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477944: 0x8e021c44  lw          $v0, 0x1C44($s0)
    ctx->pc = 0x477944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
    // 0x477948: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x477948u;
    {
        const bool branch_taken_0x477948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x477948) {
            ctx->pc = 0x47794Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477948u;
            // 0x47794c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477978u;
            goto label_477978;
        }
    }
    ctx->pc = 0x477950u;
    // 0x477950: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x477950u;
    SET_GPR_U32(ctx, 31, 0x477958u);
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x477950u, 0x477958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477958u;
label_477958:
    // 0x477958: 0xae001c44  sw          $zero, 0x1C44($s0)
    ctx->pc = 0x477958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 0));
    // 0x47795c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47795cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477960: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x477960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x477964: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x477964u;
    SET_GPR_U32(ctx, 31, 0x47796Cu);
    ctx->pc = 0x477968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477964u;
    // 0x477968: 0x26041fcc  addiu       $a0, $s0, 0x1FCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x477964u, 0x47796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47796Cu;
label_47796c:
    // 0x47796c: 0xc11f262  jal         func_47C988
    ctx->pc = 0x47796Cu;
    SET_GPR_U32(ctx, 31, 0x477974u);
    ctx->pc = 0x47C988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C988u, 0x47796Cu, 0x477974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477974u;
label_477974:
    // 0x477974: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x477974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_477978:
    // 0x477978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x477978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47797c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47797cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477980: 0x3e00008  jr          $ra
    ctx->pc = 0x477980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477980u;
        // 0x477984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477988u;
}
