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

// Function: sub_00228068
// Address: 0x228068 - 0x2280e0
void sub_00228068_0x228068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228068_0x228068");
#endif

    switch (ctx->pc) {
        case 0x22807cu: goto label_22807c;
        case 0x22808cu: goto label_22808c;
        case 0x22809cu: goto label_22809c;
        case 0x2280b8u: goto label_2280b8;
        case 0x2280c8u: goto label_2280c8;
        case 0x2280d0u: goto label_2280d0;
        default: break;
    }

    ctx->pc = 0x228068u;

    // 0x228068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x228068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22806c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22806cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x228070: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x228070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x228074: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x228074u;
    SET_GPR_U32(ctx, 31, 0x22807Cu);
    ctx->pc = 0x228078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228074u;
    // 0x228078: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x228074u, 0x22807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22807Cu;
label_22807c:
    // 0x22807c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22807Cu;
    {
        const bool branch_taken_0x22807c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22807c) {
            ctx->pc = 0x2280C8u;
            goto label_2280c8;
        }
    }
    ctx->pc = 0x228084u;
    // 0x228084: 0xc087dc2  jal         func_21F708
    ctx->pc = 0x228084u;
    SET_GPR_U32(ctx, 31, 0x22808Cu);
    ctx->pc = 0x228088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228084u;
    // 0x228088: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F708u, 0x228084u, 0x22808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22808Cu;
label_22808c:
    // 0x22808c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22808Cu;
    {
        const bool branch_taken_0x22808c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22808c) {
            ctx->pc = 0x2280C8u;
            goto label_2280c8;
        }
    }
    ctx->pc = 0x228094u;
    // 0x228094: 0xc089dc4  jal         func_227710
    ctx->pc = 0x228094u;
    SET_GPR_U32(ctx, 31, 0x22809Cu);
    ctx->pc = 0x228098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228094u;
    // 0x228098: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227710u, 0x228094u, 0x22809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22809Cu;
label_22809c:
    // 0x22809c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22809Cu;
    {
        const bool branch_taken_0x22809c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2280A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22809Cu;
        // 0x2280a0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22809c) {
            ctx->pc = 0x2280C8u;
            goto label_2280c8;
        }
    }
    ctx->pc = 0x2280A4u;
    // 0x2280a4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2280a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2280a8: 0x24a55790  addiu       $a1, $a1, 0x5790
    ctx->pc = 0x2280a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22416));
    // 0x2280ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2280acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2280b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2280B0u;
    SET_GPR_U32(ctx, 31, 0x2280B8u);
    ctx->pc = 0x2280B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280B0u;
    // 0x2280b4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2280B0u, 0x2280B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280B8u;
label_2280b8:
    // 0x2280b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2280B8u;
    {
        const bool branch_taken_0x2280b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2280BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280B8u;
        // 0x2280bc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2280b8) {
            ctx->pc = 0x2280C8u;
            goto label_2280c8;
        }
    }
    ctx->pc = 0x2280C0u;
    // 0x2280c0: 0xc087cc4  jal         func_21F310
    ctx->pc = 0x2280C0u;
    SET_GPR_U32(ctx, 31, 0x2280C8u);
    ctx->pc = 0x2280C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280C0u;
    // 0x2280c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F310u, 0x2280C0u, 0x2280C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280C8u;
label_2280c8:
    // 0x2280c8: 0xc089d94  jal         func_227650
    ctx->pc = 0x2280C8u;
    SET_GPR_U32(ctx, 31, 0x2280D0u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x2280C8u, 0x2280D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280D0u;
label_2280d0:
    // 0x2280d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2280d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2280d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2280D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2280D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280D4u;
        // 0x2280d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2280D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2280DCu;
    // 0x2280dc: 0x0  nop
    ctx->pc = 0x2280dcu;
    // NOP
}
