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

// Function: sub_005CC498
// Address: 0x5cc498 - 0x5cc550
void sub_005CC498_0x5cc498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CC498_0x5cc498");
#endif

    switch (ctx->pc) {
        case 0x5cc4b0u: goto label_5cc4b0;
        case 0x5cc4c8u: goto label_5cc4c8;
        case 0x5cc4d0u: goto label_5cc4d0;
        case 0x5cc4e4u: goto label_5cc4e4;
        case 0x5cc4f4u: goto label_5cc4f4;
        case 0x5cc508u: goto label_5cc508;
        case 0x5cc52cu: goto label_5cc52c;
        default: break;
    }

    ctx->pc = 0x5cc498u;

    // 0x5cc498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cc498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cc49c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5cc49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5cc4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5cc4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5cc4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc4a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC4A8u;
    SET_GPR_U32(ctx, 31, 0x5CC4B0u);
    ctx->pc = 0x5CC4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC4A8u;
    // 0x5cc4ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC4A8u, 0x5CC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC4B0u;
label_5cc4b0:
    // 0x5cc4b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4b4: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x5cc4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5cc4b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cc4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cc4bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4c0: 0xc150180  jal         func_540600
    ctx->pc = 0x5CC4C0u;
    SET_GPR_U32(ctx, 31, 0x5CC4C8u);
    ctx->pc = 0x5CC4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC4C0u;
    // 0x5cc4c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540600u, 0x5CC4C0u, 0x5CC4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC4C8u;
label_5cc4c8:
    // 0x5cc4c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC4C8u;
    SET_GPR_U32(ctx, 31, 0x5CC4D0u);
    ctx->pc = 0x5CC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC4C8u;
    // 0x5cc4cc: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC4C8u, 0x5CC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC4D0u;
label_5cc4d0:
    // 0x5cc4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4d4: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x5cc4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5cc4d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cc4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4dc: 0xc1500e6  jal         func_540398
    ctx->pc = 0x5CC4DCu;
    SET_GPR_U32(ctx, 31, 0x5CC4E4u);
    ctx->pc = 0x5CC4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC4DCu;
    // 0x5cc4e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540398u, 0x5CC4DCu, 0x5CC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC4E4u;
label_5cc4e4:
    // 0x5cc4e4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5CC4E4u;
    {
        const bool branch_taken_0x5cc4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc4e4) {
            ctx->pc = 0x5CC4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC4E4u;
            // 0x5cc4e8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC510u;
            goto label_5cc510;
        }
    }
    ctx->pc = 0x5CC4ECu;
    // 0x5cc4ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC4ECu;
    SET_GPR_U32(ctx, 31, 0x5CC4F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC4ECu, 0x5CC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC4F4u;
label_5cc4f4:
    // 0x5cc4f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc4f8: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x5cc4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x5cc4fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cc4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc500: 0xc1500e6  jal         func_540398
    ctx->pc = 0x5CC500u;
    SET_GPR_U32(ctx, 31, 0x5CC508u);
    ctx->pc = 0x5CC504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC500u;
    // 0x5cc504: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540398u, 0x5CC500u, 0x5CC508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC508u;
label_5cc508:
    // 0x5cc508: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CC508u;
    {
        const bool branch_taken_0x5cc508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc508) {
            ctx->pc = 0x5CC50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC508u;
            // 0x5cc50c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC510u;
            goto label_5cc510;
        }
    }
    ctx->pc = 0x5CC510u;
label_5cc510:
    // 0x5cc510: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC510u;
    {
        const bool branch_taken_0x5cc510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC510u;
        // 0x5cc514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc510) {
            ctx->pc = 0x5CC520u;
            goto label_5cc520;
        }
    }
    ctx->pc = 0x5CC518u;
    // 0x5cc518: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CC518u;
    {
        const bool branch_taken_0x5cc518 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc518) {
            ctx->pc = 0x5CC524u;
            goto label_5cc524;
        }
    }
    ctx->pc = 0x5CC520u;
label_5cc520:
    // 0x5cc520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cc520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc524:
    // 0x5cc524: 0xc140dd8  jal         func_503760
    ctx->pc = 0x5CC524u;
    SET_GPR_U32(ctx, 31, 0x5CC52Cu);
    ctx->pc = 0x5CC528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC524u;
    // 0x5cc528: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x5CC524u, 0x5CC52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC52Cu;
label_5cc52c:
    // 0x5cc52c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CC52Cu;
    {
        const bool branch_taken_0x5cc52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC52Cu;
        // 0x5cc530: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc52c) {
            ctx->pc = 0x5CC538u;
            goto label_5cc538;
        }
    }
    ctx->pc = 0x5CC534u;
    // 0x5cc534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5cc534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5cc538:
    // 0x5cc538: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cc538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc53c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5cc53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc544: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC544u;
        // 0x5cc548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC54Cu;
    // 0x5cc54c: 0x0  nop
    ctx->pc = 0x5cc54cu;
    // NOP
}
