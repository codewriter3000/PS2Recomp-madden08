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

// Function: sub_0022B4E8
// Address: 0x22b4e8 - 0x22b550
void sub_0022B4E8_0x22b4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B4E8_0x22b4e8");
#endif

    switch (ctx->pc) {
        case 0x22b520u: goto label_22b520;
        case 0x22b53cu: goto label_22b53c;
        default: break;
    }

    ctx->pc = 0x22b4e8u;

    // 0x22b4e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b4ec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22b4f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22b4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22b4f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b4f8: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22B4F8u;
    {
        const bool branch_taken_0x22b4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4F8u;
        // 0x22b4fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b4f8) {
            ctx->pc = 0x22B53Cu;
            goto label_22b53c;
        }
    }
    ctx->pc = 0x22B500u;
    // 0x22b500: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x22b500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b504: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b508: 0x24a56b08  addiu       $a1, $a1, 0x6B08
    ctx->pc = 0x22b508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27400));
    // 0x22b50c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b510: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22b510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b514: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22b514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22b518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B518u;
    SET_GPR_U32(ctx, 31, 0x22B520u);
    ctx->pc = 0x22B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B518u;
    // 0x22b51c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B518u, 0x22B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B520u;
label_22b520:
    // 0x22b520: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b524: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22b524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22b528: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x22b528u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22b52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b530: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22b530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b534: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B534u;
    SET_GPR_U32(ctx, 31, 0x22B53Cu);
    ctx->pc = 0x22B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B534u;
    // 0x22b538: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B534u, 0x22B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B53Cu;
label_22b53c:
    // 0x22b53c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22b53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b544: 0x3e00008  jr          $ra
    ctx->pc = 0x22B544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B544u;
        // 0x22b548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B54Cu;
    // 0x22b54c: 0x0  nop
    ctx->pc = 0x22b54cu;
    // NOP
}
