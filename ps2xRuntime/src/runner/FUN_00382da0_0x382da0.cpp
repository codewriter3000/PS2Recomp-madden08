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

// Function: FUN_00382da0
// Address: 0x382da0 - 0x382e1c
void FUN_00382da0_0x382da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382da0_0x382da0");
#endif

    switch (ctx->pc) {
        case 0x382dc4u: goto label_382dc4;
        case 0x382de8u: goto label_382de8;
        case 0x382e08u: goto label_382e08;
        default: break;
    }

    ctx->pc = 0x382da0u;

    // 0x382da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x382da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x382da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x382dac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x382db4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382dbc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x382DBCu;
    SET_GPR_U32(ctx, 31, 0x382DC4u);
    ctx->pc = 0x382DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382DBCu;
    // 0x382dc0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382DBCu, 0x382DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382DC4u;
label_382dc4:
    // 0x382dc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x382dc8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x382DC8u;
    {
        const bool branch_taken_0x382dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x382DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DC8u;
        // 0x382dcc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382dc8) {
            ctx->pc = 0x382DF0u;
            goto label_382df0;
        }
    }
    ctx->pc = 0x382DD0u;
    // 0x382dd0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x382dd4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382dd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382ddc: 0x24a50170  addiu       $a1, $a1, 0x170
    ctx->pc = 0x382ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
    // 0x382de0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382DE0u;
    SET_GPR_U32(ctx, 31, 0x382DE8u);
    ctx->pc = 0x382DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382DE0u;
    // 0x382de4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382DE0u, 0x382DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382DE8u;
label_382de8:
    // 0x382de8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x382DE8u;
    {
        const bool branch_taken_0x382de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DE8u;
        // 0x382dec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382de8) {
            ctx->pc = 0x382E0Cu;
            goto label_382e0c;
        }
    }
    ctx->pc = 0x382DF0u;
label_382df0:
    // 0x382df0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x382df4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382df8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382dfc: 0x24a50180  addiu       $a1, $a1, 0x180
    ctx->pc = 0x382dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
    // 0x382e00: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382E00u;
    SET_GPR_U32(ctx, 31, 0x382E08u);
    ctx->pc = 0x382E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E00u;
    // 0x382e04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E00u, 0x382E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E08u;
label_382e08:
    // 0x382e08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382e0c:
    // 0x382e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x382e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x382e14: 0x3e00008  jr          $ra
    ctx->pc = 0x382E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E14u;
        // 0x382e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382E1Cu;
}
