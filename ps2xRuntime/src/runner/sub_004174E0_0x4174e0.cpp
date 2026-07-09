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

// Function: sub_004174E0
// Address: 0x4174e0 - 0x417558
void sub_004174E0_0x4174e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004174E0_0x4174e0");
#endif

    switch (ctx->pc) {
        case 0x417500u: goto label_417500;
        case 0x417508u: goto label_417508;
        case 0x41751cu: goto label_41751c;
        case 0x417528u: goto label_417528;
        case 0x417530u: goto label_417530;
        case 0x41753cu: goto label_41753c;
        default: break;
    }

    ctx->pc = 0x4174e0u;

    // 0x4174e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4174e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4174e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4174e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4174e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4174e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4174ec: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4174ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4174f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4174f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4174f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4174f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4174f8: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4174F8u;
    SET_GPR_U32(ctx, 31, 0x417500u);
    ctx->pc = 0x4174FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4174F8u;
    // 0x4174fc: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4174F8u, 0x417500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417500u;
label_417500:
    // 0x417500: 0xc151454  jal         func_545150
    ctx->pc = 0x417500u;
    SET_GPR_U32(ctx, 31, 0x417508u);
    ctx->pc = 0x417504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417500u;
    // 0x417504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x417500u, 0x417508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417508u;
label_417508:
    // 0x417508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x417508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41750c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41750Cu;
    {
        const bool branch_taken_0x41750c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x417510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41750Cu;
        // 0x417510: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41750c) {
            ctx->pc = 0x417520u;
            goto label_417520;
        }
    }
    ctx->pc = 0x417514u;
    // 0x417514: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x417514u;
    SET_GPR_U32(ctx, 31, 0x41751Cu);
    ctx->pc = 0x417518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417514u;
    // 0x417518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x417514u, 0x41751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41751Cu;
label_41751c:
    // 0x41751c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41751cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_417520:
    // 0x417520: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x417520u;
    SET_GPR_U32(ctx, 31, 0x417528u);
    ctx->pc = 0x417524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417520u;
    // 0x417524: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x417520u, 0x417528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417528u;
label_417528:
    // 0x417528: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x417528u;
    SET_GPR_U32(ctx, 31, 0x417530u);
    ctx->pc = 0x41752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417528u;
    // 0x41752c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x417528u, 0x417530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417530u;
label_417530:
    // 0x417530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417534: 0xc1514a4  jal         func_545290
    ctx->pc = 0x417534u;
    SET_GPR_U32(ctx, 31, 0x41753Cu);
    ctx->pc = 0x417538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417534u;
    // 0x417538: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x417534u, 0x41753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41753Cu;
label_41753c:
    // 0x41753c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41753cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x417540: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x417540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x417544: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x417544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x417548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41754c: 0x3e00008  jr          $ra
    ctx->pc = 0x41754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41754Cu;
        // 0x417550: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417554u;
    // 0x417554: 0x0  nop
    ctx->pc = 0x417554u;
    // NOP
}
