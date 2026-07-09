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

// Function: FUN_002526a8
// Address: 0x2526a8 - 0x252718
void FUN_002526a8_0x2526a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002526a8_0x2526a8");
#endif

    switch (ctx->pc) {
        case 0x2526ccu: goto label_2526cc;
        case 0x2526e8u: goto label_2526e8;
        case 0x252704u: goto label_252704;
        case 0x25270cu: goto label_25270c;
        default: break;
    }

    ctx->pc = 0x2526a8u;

    // 0x2526a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2526a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2526ac: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x2526acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x2526b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2526b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2526b4: 0x90430fa3  lbu         $v1, 0xFA3($v0)
    ctx->pc = 0x2526b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4003)));
    // 0x2526b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2526B8u;
    {
        const bool branch_taken_0x2526b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526B8u;
        // 0x2526bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526b8) {
            ctx->pc = 0x2526CCu;
            goto label_2526cc;
        }
    }
    ctx->pc = 0x2526C0u;
    // 0x2526c0: 0x3c054d56  lui         $a1, 0x4D56
    ctx->pc = 0x2526c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
    // 0x2526c4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2526C4u;
    SET_GPR_U32(ctx, 31, 0x2526CCu);
    ctx->pc = 0x2526C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2526C4u;
    // 0x2526c8: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2526C4u, 0x2526CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526CCu;
label_2526cc:
    // 0x2526cc: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x2526ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x2526d0: 0x90430fa2  lbu         $v1, 0xFA2($v0)
    ctx->pc = 0x2526d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4002)));
    // 0x2526d4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2526D4u;
    {
        const bool branch_taken_0x2526d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526D4u;
        // 0x2526d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526d4) {
            ctx->pc = 0x2526ECu;
            goto label_2526ec;
        }
    }
    ctx->pc = 0x2526DCu;
    // 0x2526dc: 0x3c054d58  lui         $a1, 0x4D58
    ctx->pc = 0x2526dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19800 << 16));
    // 0x2526e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2526E0u;
    SET_GPR_U32(ctx, 31, 0x2526E8u);
    ctx->pc = 0x2526E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2526E0u;
    // 0x2526e4: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2526E0u, 0x2526E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2526E8u;
label_2526e8:
    // 0x2526e8: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x2526e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
label_2526ec:
    // 0x2526ec: 0x90430fa4  lbu         $v1, 0xFA4($v0)
    ctx->pc = 0x2526ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4004)));
    // 0x2526f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2526F0u;
    {
        const bool branch_taken_0x2526f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526F0u;
        // 0x2526f4: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526f0) {
            ctx->pc = 0x252704u;
            goto label_252704;
        }
    }
    ctx->pc = 0x2526F8u;
    // 0x2526f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2526f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2526fc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2526FCu;
    SET_GPR_U32(ctx, 31, 0x252704u);
    ctx->pc = 0x252700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2526FCu;
    // 0x252700: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2526FCu, 0x252704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252704u;
label_252704:
    // 0x252704: 0xc094932  jal         func_2524C8
    ctx->pc = 0x252704u;
    SET_GPR_U32(ctx, 31, 0x25270Cu);
    ctx->pc = 0x2524C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524C8u, 0x252704u, 0x25270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25270Cu;
label_25270c:
    // 0x25270c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252710: 0x3e00008  jr          $ra
    ctx->pc = 0x252710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252710u;
        // 0x252714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252718u;
}
