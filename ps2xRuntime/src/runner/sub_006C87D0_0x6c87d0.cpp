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

// Function: sub_006C87D0
// Address: 0x6c87d0 - 0x6c8878
void sub_006C87D0_0x6c87d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C87D0_0x6c87d0");
#endif

    switch (ctx->pc) {
        case 0x6c87e4u: goto label_6c87e4;
        case 0x6c87ecu: goto label_6c87ec;
        case 0x6c8804u: goto label_6c8804;
        case 0x6c880cu: goto label_6c880c;
        case 0x6c8814u: goto label_6c8814;
        case 0x6c882cu: goto label_6c882c;
        case 0x6c8834u: goto label_6c8834;
        case 0x6c883cu: goto label_6c883c;
        case 0x6c8844u: goto label_6c8844;
        case 0x6c884cu: goto label_6c884c;
        case 0x6c8854u: goto label_6c8854;
        case 0x6c885cu: goto label_6c885c;
        case 0x6c8864u: goto label_6c8864;
        default: break;
    }

    ctx->pc = 0x6c87d0u;

    // 0x6c87d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c87d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c87d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c87d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c87d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c87d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c87dc: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x6C87DCu;
    SET_GPR_U32(ctx, 31, 0x6C87E4u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x6C87DCu, 0x6C87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C87E4u;
label_6c87e4:
    // 0x6c87e4: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C87E4u;
    SET_GPR_U32(ctx, 31, 0x6C87ECu);
    ctx->pc = 0x6C87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C87E4u;
    // 0x6c87e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C87E4u, 0x6C87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C87ECu;
label_6c87ec:
    // 0x6c87ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c87ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c87f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c87f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c87f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c87f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c87f8: 0x24a57260  addiu       $a1, $a1, 0x7260
    ctx->pc = 0x6c87f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29280));
    // 0x6c87fc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C87FCu;
    SET_GPR_U32(ctx, 31, 0x6C8804u);
    ctx->pc = 0x6C8800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C87FCu;
    // 0x6c8800: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C87FCu, 0x6C8804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8804u;
label_6c8804:
    // 0x6c8804: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C8804u;
    SET_GPR_U32(ctx, 31, 0x6C880Cu);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C8804u, 0x6C880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C880Cu;
label_6c880c:
    // 0x6c880c: 0xc1b2772  jal         func_6C9DC8
    ctx->pc = 0x6C880Cu;
    SET_GPR_U32(ctx, 31, 0x6C8814u);
    ctx->pc = 0x6C8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C880Cu;
    // 0x6c8810: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9DC8u, 0x6C880Cu, 0x6C8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8814u;
label_6c8814:
    // 0x6c8814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8818: 0x3c06006d  lui         $a2, 0x6D
    ctx->pc = 0x6c8818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)109 << 16));
    // 0x6c881c: 0x24c69a18  addiu       $a2, $a2, -0x65E8
    ctx->pc = 0x6c881cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941208));
    // 0x6c8820: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6c8820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8824: 0xc0742d0  jal         func_1D0B40
    ctx->pc = 0x6C8824u;
    SET_GPR_U32(ctx, 31, 0x6C882Cu);
    ctx->pc = 0x6C8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8824u;
    // 0x6c8828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B40u, 0x6C8824u, 0x6C882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C882Cu;
label_6c882c:
    // 0x6c882c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C882Cu;
    SET_GPR_U32(ctx, 31, 0x6C8834u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C882Cu, 0x6C8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8834u;
label_6c8834:
    // 0x6c8834: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6C8834u;
    SET_GPR_U32(ctx, 31, 0x6C883Cu);
    ctx->pc = 0x6C8838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8834u;
    // 0x6c8838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6C8834u, 0x6C883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C883Cu;
label_6c883c:
    // 0x6c883c: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C883Cu;
    SET_GPR_U32(ctx, 31, 0x6C8844u);
    ctx->pc = 0x6C8840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C883Cu;
    // 0x6c8840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C883Cu, 0x6C8844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8844u;
label_6c8844:
    // 0x6c8844: 0xc1b2018  jal         func_6C8060
    ctx->pc = 0x6C8844u;
    SET_GPR_U32(ctx, 31, 0x6C884Cu);
    ctx->pc = 0x6C8060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8060u, 0x6C8844u, 0x6C884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C884Cu;
label_6c884c:
    // 0x6c884c: 0xc1b1ffc  jal         func_6C7FF0
    ctx->pc = 0x6C884Cu;
    SET_GPR_U32(ctx, 31, 0x6C8854u);
    ctx->pc = 0x6C8850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C884Cu;
    // 0x6c8850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7FF0u, 0x6C884Cu, 0x6C8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8854u;
label_6c8854:
    // 0x6c8854: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C8854u;
    SET_GPR_U32(ctx, 31, 0x6C885Cu);
    ctx->pc = 0x6C8858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8854u;
    // 0x6c8858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C8854u, 0x6C885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C885Cu;
label_6c885c:
    // 0x6c885c: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x6C885Cu;
    SET_GPR_U32(ctx, 31, 0x6C8864u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x6C885Cu, 0x6C8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8864u;
label_6c8864:
    // 0x6c8864: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c8864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c8868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c8868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c886c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C886Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C886Cu;
        // 0x6c8870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C886Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8874u;
    // 0x6c8874: 0x0  nop
    ctx->pc = 0x6c8874u;
    // NOP
}
