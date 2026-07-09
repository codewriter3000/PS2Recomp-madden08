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

// Function: FUN_00756dc8
// Address: 0x756dc8 - 0x756e38
void FUN_00756dc8_0x756dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00756dc8_0x756dc8");
#endif

    switch (ctx->pc) {
        case 0x756df4u: goto label_756df4;
        case 0x756e00u: goto label_756e00;
        case 0x756e10u: goto label_756e10;
        case 0x756e1cu: goto label_756e1c;
        default: break;
    }

    ctx->pc = 0x756dc8u;

    // 0x756dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x756dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x756dcc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x756dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x756dd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x756dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x756dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x756dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x756dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x756ddc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x756ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756de0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x756de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x756de4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x756de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x756dec: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x756DECu;
    SET_GPR_U32(ctx, 31, 0x756DF4u);
    ctx->pc = 0x756DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756DECu;
    // 0x756df0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x756DECu, 0x756DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756DF4u;
label_756df4:
    // 0x756df4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x756df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756df8: 0xc205686  jal         func_815A18
    ctx->pc = 0x756DF8u;
    SET_GPR_U32(ctx, 31, 0x756E00u);
    ctx->pc = 0x756DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756DF8u;
    // 0x756dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x756DF8u, 0x756E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756E00u;
label_756e00:
    // 0x756e00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x756e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756e08: 0xc20569a  jal         func_815A68
    ctx->pc = 0x756E08u;
    SET_GPR_U32(ctx, 31, 0x756E10u);
    ctx->pc = 0x756E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756E08u;
    // 0x756e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x756E08u, 0x756E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756E10u;
label_756e10:
    // 0x756e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756e14: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x756E14u;
    SET_GPR_U32(ctx, 31, 0x756E1Cu);
    ctx->pc = 0x756E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756E14u;
    // 0x756e18: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x756E14u, 0x756E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756E1Cu;
label_756e1c:
    // 0x756e1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x756e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x756e20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x756e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x756e24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x756e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x756e28: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x756e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x756e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x756e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x756e30: 0x3e00008  jr          $ra
    ctx->pc = 0x756E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756E30u;
        // 0x756e34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756E38u;
}
