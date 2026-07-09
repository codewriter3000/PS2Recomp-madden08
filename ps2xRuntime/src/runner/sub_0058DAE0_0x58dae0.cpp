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

// Function: sub_0058DAE0
// Address: 0x58dae0 - 0x58db18
void sub_0058DAE0_0x58dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DAE0_0x58dae0");
#endif

    switch (ctx->pc) {
        case 0x58dafcu: goto label_58dafc;
        case 0x58db04u: goto label_58db04;
        default: break;
    }

    ctx->pc = 0x58dae0u;

    // 0x58dae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58dae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58dae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58dae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58dae8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58dae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58daec: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58DAECu;
    {
        const bool branch_taken_0x58daec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DAECu;
        // 0x58daf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58daec) {
            ctx->pc = 0x58DB04u;
            goto label_58db04;
        }
    }
    ctx->pc = 0x58DAF4u;
    // 0x58daf4: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58DAF4u;
    SET_GPR_U32(ctx, 31, 0x58DAFCu);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58DAF4u, 0x58DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DAFCu;
label_58dafc:
    // 0x58dafc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58DAFCu;
    SET_GPR_U32(ctx, 31, 0x58DB04u);
    ctx->pc = 0x58DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DAFCu;
    // 0x58db00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58DAFCu, 0x58DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DB04u;
label_58db04:
    // 0x58db04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58db04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58db08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58db08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58db0c: 0x3e00008  jr          $ra
    ctx->pc = 0x58DB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DB0Cu;
        // 0x58db10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DB14u;
    // 0x58db14: 0x0  nop
    ctx->pc = 0x58db14u;
    // NOP
}
