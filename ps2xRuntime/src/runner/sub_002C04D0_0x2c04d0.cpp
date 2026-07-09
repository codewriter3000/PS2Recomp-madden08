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

// Function: sub_002C04D0
// Address: 0x2c04d0 - 0x2c0560
void sub_002C04D0_0x2c04d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C04D0_0x2c04d0");
#endif

    switch (ctx->pc) {
        case 0x2c04ecu: goto label_2c04ec;
        case 0x2c04fcu: goto label_2c04fc;
        case 0x2c050cu: goto label_2c050c;
        case 0x2c0518u: goto label_2c0518;
        case 0x2c0524u: goto label_2c0524;
        case 0x2c0530u: goto label_2c0530;
        case 0x2c053cu: goto label_2c053c;
        case 0x2c0548u: goto label_2c0548;
        default: break;
    }

    ctx->pc = 0x2c04d0u;

    // 0x2c04d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c04d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c04d4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c04d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c04d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c04d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c04dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c04dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c04e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c04e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c04e4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x2C04E4u;
    SET_GPR_U32(ctx, 31, 0x2C04ECu);
    ctx->pc = 0x2C04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C04E4u;
    // 0x2c04e8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x2C04E4u, 0x2C04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04ECu;
label_2c04ec:
    // 0x2c04ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c04ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c04f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c04f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c04f4: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C04F4u;
    SET_GPR_U32(ctx, 31, 0x2C04FCu);
    ctx->pc = 0x2C04F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C04F4u;
    // 0x2c04f8: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C04F4u, 0x2C04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04FCu;
label_2c04fc:
    // 0x2c04fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c04fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0504: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C0504u;
    SET_GPR_U32(ctx, 31, 0x2C050Cu);
    ctx->pc = 0x2C0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0504u;
    // 0x2c0508: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C0504u, 0x2C050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C050Cu;
label_2c050c:
    // 0x2c050c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c050cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0510: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C0510u;
    SET_GPR_U32(ctx, 31, 0x2C0518u);
    ctx->pc = 0x2C0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0510u;
    // 0x2c0514: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C0510u, 0x2C0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0518u;
label_2c0518:
    // 0x2c0518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c051c: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C051Cu;
    SET_GPR_U32(ctx, 31, 0x2C0524u);
    ctx->pc = 0x2C0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C051Cu;
    // 0x2c0520: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C051Cu, 0x2C0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0524u;
label_2c0524:
    // 0x2c0524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0528: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C0528u;
    SET_GPR_U32(ctx, 31, 0x2C0530u);
    ctx->pc = 0x2C052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0528u;
    // 0x2c052c: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C0528u, 0x2C0530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0530u;
label_2c0530:
    // 0x2c0530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0534: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C0534u;
    SET_GPR_U32(ctx, 31, 0x2C053Cu);
    ctx->pc = 0x2C0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0534u;
    // 0x2c0538: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C0534u, 0x2C053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C053Cu;
label_2c053c:
    // 0x2c053c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c053cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0540: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C0540u;
    SET_GPR_U32(ctx, 31, 0x2C0548u);
    ctx->pc = 0x2C0544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0540u;
    // 0x2c0544: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C0540u, 0x2C0548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0548u;
label_2c0548:
    // 0x2c0548: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c0548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c054c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c054cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0554: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0554u;
        // 0x2c0558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C055Cu;
    // 0x2c055c: 0x0  nop
    ctx->pc = 0x2c055cu;
    // NOP
}
