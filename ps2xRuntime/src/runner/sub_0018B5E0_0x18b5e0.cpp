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

// Function: sub_0018B5E0
// Address: 0x18b5e0 - 0x18b640
void sub_0018B5E0_0x18b5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B5E0_0x18b5e0");
#endif

    switch (ctx->pc) {
        case 0x18b5f8u: goto label_18b5f8;
        case 0x18b608u: goto label_18b608;
        case 0x18b618u: goto label_18b618;
        case 0x18b620u: goto label_18b620;
        default: break;
    }

    ctx->pc = 0x18b5e0u;

    // 0x18b5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b5e4: 0x3c054e46  lui         $a1, 0x4E46
    ctx->pc = 0x18b5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20038 << 16));
    // 0x18b5e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b5ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b5f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18B5F0u;
    SET_GPR_U32(ctx, 31, 0x18B5F8u);
    ctx->pc = 0x18B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B5F0u;
    // 0x18b5f4: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18B5F0u, 0x18B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5F8u;
label_18b5f8:
    // 0x18b5f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B5F8u;
    {
        const bool branch_taken_0x18b5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b5f8) {
            ctx->pc = 0x18B610u;
            goto label_18b610;
        }
    }
    ctx->pc = 0x18B600u;
    // 0x18b600: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x18B600u;
    SET_GPR_U32(ctx, 31, 0x18B608u);
    ctx->pc = 0x18B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B600u;
    // 0x18b604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x18B600u, 0x18B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B608u;
label_18b608:
    // 0x18b608: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18B608u;
    {
        const bool branch_taken_0x18b608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B608u;
        // 0x18b60c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b608) {
            ctx->pc = 0x18B624u;
            goto label_18b624;
        }
    }
    ctx->pc = 0x18B610u;
label_18b610:
    // 0x18b610: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x18B610u;
    SET_GPR_U32(ctx, 31, 0x18B618u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x18B610u, 0x18B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B618u;
label_18b618:
    // 0x18b618: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x18B618u;
    SET_GPR_U32(ctx, 31, 0x18B620u);
    ctx->pc = 0x18B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B618u;
    // 0x18b61c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x18B618u, 0x18B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B620u;
label_18b620:
    // 0x18b620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18b620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18b624:
    // 0x18b624: 0x388303ff  xori        $v1, $a0, 0x3FF
    ctx->pc = 0x18b624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1023);
    // 0x18b628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b630: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x18b630u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x18b634: 0x3e00008  jr          $ra
    ctx->pc = 0x18B634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B634u;
        // 0x18b638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B63Cu;
    // 0x18b63c: 0x0  nop
    ctx->pc = 0x18b63cu;
    // NOP
}
