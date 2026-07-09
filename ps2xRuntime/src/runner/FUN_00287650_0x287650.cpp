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

// Function: FUN_00287650
// Address: 0x287650 - 0x2876f8
void FUN_00287650_0x287650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287650_0x287650");
#endif

    switch (ctx->pc) {
        case 0x287660u: goto label_287660;
        case 0x287668u: goto label_287668;
        case 0x2876d8u: goto label_2876d8;
        case 0x2876e0u: goto label_2876e0;
        case 0x2876ecu: goto label_2876ec;
        default: break;
    }

    ctx->pc = 0x287650u;

    // 0x287650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x287650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x287654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x287654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x287658: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x287658u;
    SET_GPR_U32(ctx, 31, 0x287660u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x287658u, 0x287660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287660u;
label_287660:
    // 0x287660: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x287660u;
    SET_GPR_U32(ctx, 31, 0x287668u);
    ctx->pc = 0x287664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287660u;
    // 0x287664: 0xa382f798  sb          $v0, -0x868($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965144), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x287660u, 0x287668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287668u;
label_287668:
    // 0x287668: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x287668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28766c: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x28766cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x287670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287674: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x287674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x287678: 0xaf84f790  sw          $a0, -0x870($gp)
    ctx->pc = 0x287678u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 4));
    // 0x28767c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x28767cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x287680: 0xaf82f78c  sw          $v0, -0x874($gp)
    ctx->pc = 0x287680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965132), GPR_U32(ctx, 2));
    // 0x287684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287688: 0xaf85f794  sw          $a1, -0x86C($gp)
    ctx->pc = 0x287688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965140), GPR_U32(ctx, 5));
    // 0x28768c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28768Cu;
    {
        const bool branch_taken_0x28768c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28768Cu;
        // 0x287690: 0xaf80f788  sw          $zero, -0x878($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28768c) {
            ctx->pc = 0x2876C0u;
            goto label_2876c0;
        }
    }
    ctx->pc = 0x287694u;
    // 0x287694: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x287694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287698: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x287698u;
    {
        const bool branch_taken_0x287698 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x28769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287698u;
        // 0x28769c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287698) {
            ctx->pc = 0x2876C0u;
            goto label_2876c0;
        }
    }
    ctx->pc = 0x2876A0u;
    // 0x2876a0: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2876A0u;
    {
        const bool branch_taken_0x2876a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2876A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876A0u;
        // 0x2876a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2876a0) {
            ctx->pc = 0x2876C0u;
            goto label_2876c0;
        }
    }
    ctx->pc = 0x2876A8u;
    // 0x2876a8: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2876A8u;
    {
        const bool branch_taken_0x2876a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2876ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876A8u;
        // 0x2876ac: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2876a8) {
            ctx->pc = 0x2876C0u;
            goto label_2876c0;
        }
    }
    ctx->pc = 0x2876B0u;
    // 0x2876b0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2876B0u;
    {
        const bool branch_taken_0x2876b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2876B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876B0u;
        // 0x2876b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2876b0) {
            ctx->pc = 0x2876C0u;
            goto label_2876c0;
        }
    }
    ctx->pc = 0x2876B8u;
    // 0x2876b8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2876B8u;
    {
        const bool branch_taken_0x2876b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2876BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876B8u;
        // 0x2876bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2876b8) {
            ctx->pc = 0x2876C8u;
            goto label_2876c8;
        }
    }
    ctx->pc = 0x2876C0u;
label_2876c0:
    // 0x2876c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2876c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2876c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2876c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2876c8:
    // 0x2876c8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2876C8u;
    {
        const bool branch_taken_0x2876c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2876c8) {
            ctx->pc = 0x2876D8u;
            goto label_2876d8;
        }
    }
    ctx->pc = 0x2876D0u;
    // 0x2876d0: 0xc074df6  jal         func_1D37D8
    ctx->pc = 0x2876D0u;
    SET_GPR_U32(ctx, 31, 0x2876D8u);
    ctx->pc = 0x1D37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D37D8u, 0x2876D0u, 0x2876D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2876D8u;
label_2876d8:
    // 0x2876d8: 0xc0a208e  jal         func_288238
    ctx->pc = 0x2876D8u;
    SET_GPR_U32(ctx, 31, 0x2876E0u);
    ctx->pc = 0x288238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288238u, 0x2876D8u, 0x2876E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2876E0u;
label_2876e0:
    // 0x2876e0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x2876e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x2876e4: 0xc074f6a  jal         func_1D3DA8
    ctx->pc = 0x2876E4u;
    SET_GPR_U32(ctx, 31, 0x2876ECu);
    ctx->pc = 0x2876E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2876E4u;
    // 0x2876e8: 0x24847638  addiu       $a0, $a0, 0x7638 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DA8u, 0x2876E4u, 0x2876ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2876ECu;
label_2876ec:
    // 0x2876ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2876ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2876f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2876F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2876F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2876F0u;
        // 0x2876f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2876F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2876F8u;
}
