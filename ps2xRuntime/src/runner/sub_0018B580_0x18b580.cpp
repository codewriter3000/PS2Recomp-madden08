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

// Function: sub_0018B580
// Address: 0x18b580 - 0x18b5e0
void sub_0018B580_0x18b580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B580_0x18b580");
#endif

    switch (ctx->pc) {
        case 0x18b598u: goto label_18b598;
        case 0x18b5a8u: goto label_18b5a8;
        case 0x18b5b8u: goto label_18b5b8;
        case 0x18b5d0u: goto label_18b5d0;
        default: break;
    }

    ctx->pc = 0x18b580u;

    // 0x18b580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b584: 0x3c054e46  lui         $a1, 0x4E46
    ctx->pc = 0x18b584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20038 << 16));
    // 0x18b588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b58c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b590: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18B590u;
    SET_GPR_U32(ctx, 31, 0x18B598u);
    ctx->pc = 0x18B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B590u;
    // 0x18b594: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18B590u, 0x18B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B598u;
label_18b598:
    // 0x18b598: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B598u;
    {
        const bool branch_taken_0x18b598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b598) {
            ctx->pc = 0x18B5B0u;
            goto label_18b5b0;
        }
    }
    ctx->pc = 0x18B5A0u;
    // 0x18b5a0: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x18B5A0u;
    SET_GPR_U32(ctx, 31, 0x18B5A8u);
    ctx->pc = 0x18B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B5A0u;
    // 0x18b5a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x18B5A0u, 0x18B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5A8u;
label_18b5a8:
    // 0x18b5a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18B5A8u;
    {
        const bool branch_taken_0x18b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5A8u;
        // 0x18b5ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5a8) {
            ctx->pc = 0x18B5D4u;
            goto label_18b5d4;
        }
    }
    ctx->pc = 0x18B5B0u;
label_18b5b0:
    // 0x18b5b0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x18B5B0u;
    SET_GPR_U32(ctx, 31, 0x18B5B8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x18B5B0u, 0x18B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5B8u;
label_18b5b8:
    // 0x18b5b8: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b5bc: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x18b5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x18b5c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18b5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b5c4: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b5c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b5c8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B5C8u;
    SET_GPR_U32(ctx, 31, 0x18B5D0u);
    ctx->pc = 0x18B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B5C8u;
    // 0x18b5cc: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B5C8u, 0x18B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5D0u;
label_18b5d0:
    // 0x18b5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18b5d4:
    // 0x18b5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18B5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5D4u;
        // 0x18b5d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B5DCu;
    // 0x18b5dc: 0x0  nop
    ctx->pc = 0x18b5dcu;
    // NOP
}
