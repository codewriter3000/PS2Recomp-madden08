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

// Function: FUN_00410388
// Address: 0x410388 - 0x410408
void FUN_00410388_0x410388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00410388_0x410388");
#endif

    switch (ctx->pc) {
        case 0x41039cu: goto label_41039c;
        case 0x4103bcu: goto label_4103bc;
        case 0x4103ccu: goto label_4103cc;
        case 0x4103e8u: goto label_4103e8;
        default: break;
    }

    ctx->pc = 0x410388u;

    // 0x410388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x410388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41038c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41038cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x410390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410394: 0xc1040c6  jal         func_410318
    ctx->pc = 0x410394u;
    SET_GPR_U32(ctx, 31, 0x41039Cu);
    ctx->pc = 0x410398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410394u;
    // 0x410398: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410318u, 0x410394u, 0x41039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41039Cu;
label_41039c:
    // 0x41039c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x41039Cu;
    {
        const bool branch_taken_0x41039c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4103A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41039Cu;
        // 0x4103a0: 0x8f830918  lw          $v1, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41039c) {
            ctx->pc = 0x4103F4u;
            goto label_4103f4;
        }
    }
    ctx->pc = 0x4103A4u;
    // 0x4103a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4103a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4103a8: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x4103a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x4103ac: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4103ACu;
    {
        const bool branch_taken_0x4103ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4103ac) {
            ctx->pc = 0x4103C4u;
            goto label_4103c4;
        }
    }
    ctx->pc = 0x4103B4u;
    // 0x4103b4: 0xc104102  jal         func_410408
    ctx->pc = 0x4103B4u;
    SET_GPR_U32(ctx, 31, 0x4103BCu);
    ctx->pc = 0x4103B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4103B4u;
    // 0x4103b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4103B4u, 0x4103BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4103BCu;
label_4103bc:
    // 0x4103bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4103BCu;
    {
        const bool branch_taken_0x4103bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4103C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4103BCu;
        // 0x4103c0: 0x38420004  xori        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4103bc) {
            ctx->pc = 0x4103DCu;
            goto label_4103dc;
        }
    }
    ctx->pc = 0x4103C4u;
label_4103c4:
    // 0x4103c4: 0xc104102  jal         func_410408
    ctx->pc = 0x4103C4u;
    SET_GPR_U32(ctx, 31, 0x4103CCu);
    ctx->pc = 0x4103C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4103C4u;
    // 0x4103c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4103C4u, 0x4103CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4103CCu;
label_4103cc:
    // 0x4103cc: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x4103ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4103d0: 0x8c640048  lw          $a0, 0x48($v1)
    ctx->pc = 0x4103d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x4103d4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x4103d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x4103d8: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x4103d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_4103dc:
    // 0x4103dc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4103dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4103e0: 0xc104102  jal         func_410408
    ctx->pc = 0x4103E0u;
    SET_GPR_U32(ctx, 31, 0x4103E8u);
    ctx->pc = 0x4103E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4103E0u;
    // 0x4103e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4103E0u, 0x4103E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4103E8u;
label_4103e8:
    // 0x4103e8: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x4103e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x4103ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4103ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4103f0: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x4103f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_4103f4:
    // 0x4103f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4103f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4103f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4103f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4103fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4103fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410400: 0x3e00008  jr          $ra
    ctx->pc = 0x410400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410400u;
        // 0x410404: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410408u;
}
