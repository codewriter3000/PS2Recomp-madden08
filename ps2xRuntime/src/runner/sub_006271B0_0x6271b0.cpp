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

// Function: sub_006271B0
// Address: 0x6271b0 - 0x627218
void sub_006271B0_0x6271b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006271B0_0x6271b0");
#endif

    switch (ctx->pc) {
        case 0x6271c4u: goto label_6271c4;
        case 0x6271e0u: goto label_6271e0;
        default: break;
    }

    ctx->pc = 0x6271b0u;

    // 0x6271b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6271b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6271b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6271b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6271b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6271b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6271bc: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6271BCu;
    SET_GPR_U32(ctx, 31, 0x6271C4u);
    ctx->pc = 0x6271C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6271BCu;
    // 0x6271c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6271BCu, 0x6271C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6271C4u;
label_6271c4:
    // 0x6271c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6271c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6271c8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x6271c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6271cc: 0x90c20178  lbu         $v0, 0x178($a2)
    ctx->pc = 0x6271ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 376)));
    // 0x6271d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6271d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6271d4: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6271D4u;
    {
        const bool branch_taken_0x6271d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6271D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6271D4u;
        // 0x6271d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6271d4) {
            ctx->pc = 0x6271FCu;
            goto label_6271fc;
        }
    }
    ctx->pc = 0x6271DCu;
    // 0x6271dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6271dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6271e0:
    // 0x6271e0: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x6271e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6271e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6271E4u;
    {
        const bool branch_taken_0x6271e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6271E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6271E4u;
        // 0x6271e8: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6271e4) {
            ctx->pc = 0x627200u;
            goto label_627200;
        }
    }
    ctx->pc = 0x6271ECu;
    // 0x6271ec: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x6271ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6271f0: 0x90430178  lbu         $v1, 0x178($v0)
    ctx->pc = 0x6271f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x6271f4: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6271F4u;
    {
        const bool branch_taken_0x6271f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6271f4) {
            ctx->pc = 0x6271F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6271F4u;
            // 0x6271f8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6271E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6271e0;
        }
    }
    ctx->pc = 0x6271FCu;
label_6271fc:
    // 0x6271fc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6271fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_627200:
    // 0x627200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x627200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x627204: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x627204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x627208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62720c: 0x3e00008  jr          $ra
    ctx->pc = 0x62720Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x627210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62720Cu;
        // 0x627210: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62720Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627214u;
    // 0x627214: 0x0  nop
    ctx->pc = 0x627214u;
    // NOP
}
