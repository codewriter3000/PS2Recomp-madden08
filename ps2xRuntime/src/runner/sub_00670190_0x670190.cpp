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

// Function: sub_00670190
// Address: 0x670190 - 0x670200
void sub_00670190_0x670190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670190_0x670190");
#endif

    switch (ctx->pc) {
        case 0x6701a8u: goto label_6701a8;
        case 0x6701c0u: goto label_6701c0;
        case 0x6701d8u: goto label_6701d8;
        case 0x6701f0u: goto label_6701f0;
        default: break;
    }

    ctx->pc = 0x670190u;

    // 0x670190: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x670190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x670194: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x670198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67019c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67019cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6701a0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6701A0u;
    SET_GPR_U32(ctx, 31, 0x6701A8u);
    ctx->pc = 0x6701A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6701A0u;
    // 0x6701a4: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6701A0u, 0x6701A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6701A8u;
label_6701a8:
    // 0x6701a8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6701A8u;
    {
        const bool branch_taken_0x6701a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6701ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6701A8u;
        // 0x6701ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6701a8) {
            ctx->pc = 0x6701F4u;
            goto label_6701f4;
        }
    }
    ctx->pc = 0x6701B0u;
    // 0x6701b0: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x6701b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x6701b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6701b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6701b8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6701B8u;
    SET_GPR_U32(ctx, 31, 0x6701C0u);
    ctx->pc = 0x6701BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6701B8u;
    // 0x6701bc: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6701B8u, 0x6701C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6701C0u;
label_6701c0:
    // 0x6701c0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6701C0u;
    {
        const bool branch_taken_0x6701c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6701C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6701C0u;
        // 0x6701c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6701c0) {
            ctx->pc = 0x6701F4u;
            goto label_6701f4;
        }
    }
    ctx->pc = 0x6701C8u;
    // 0x6701c8: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x6701c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x6701cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6701ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6701d0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6701D0u;
    SET_GPR_U32(ctx, 31, 0x6701D8u);
    ctx->pc = 0x6701D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6701D0u;
    // 0x6701d4: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6701D0u, 0x6701D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6701D8u;
label_6701d8:
    // 0x6701d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6701D8u;
    {
        const bool branch_taken_0x6701d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6701DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6701D8u;
        // 0x6701dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6701d8) {
            ctx->pc = 0x6701F4u;
            goto label_6701f4;
        }
    }
    ctx->pc = 0x6701E0u;
    // 0x6701e0: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x6701e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x6701e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6701e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6701e8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6701E8u;
    SET_GPR_U32(ctx, 31, 0x6701F0u);
    ctx->pc = 0x6701ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6701E8u;
    // 0x6701ec: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6701E8u, 0x6701F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6701F0u;
label_6701f0:
    // 0x6701f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6701f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6701f4:
    // 0x6701f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6701F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6701F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6701F4u;
        // 0x6701f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6701F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6701FCu;
    // 0x6701fc: 0x0  nop
    ctx->pc = 0x6701fcu;
    // NOP
}
