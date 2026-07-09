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

// Function: FUN_006c17b0
// Address: 0x6c17b0 - 0x6c1808
void FUN_006c17b0_0x6c17b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c17b0_0x6c17b0");
#endif

    switch (ctx->pc) {
        case 0x6c17c4u: goto label_6c17c4;
        case 0x6c17d8u: goto label_6c17d8;
        case 0x6c17e0u: goto label_6c17e0;
        case 0x6c17f0u: goto label_6c17f0;
        case 0x6c17f8u: goto label_6c17f8;
        default: break;
    }

    ctx->pc = 0x6c17b0u;

    // 0x6c17b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c17b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c17b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c17b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c17b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c17b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c17bc: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6C17BCu;
    SET_GPR_U32(ctx, 31, 0x6C17C4u);
    ctx->pc = 0x6C17C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C17BCu;
    // 0x6c17c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6C17BCu, 0x6C17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17C4u;
label_6c17c4:
    // 0x6c17c4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x6c17c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6c17c8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C17C8u;
    {
        const bool branch_taken_0x6c17c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6C17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C17C8u;
        // 0x6c17cc: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c17c8) {
            ctx->pc = 0x6C17F8u;
            goto label_6c17f8;
        }
    }
    ctx->pc = 0x6C17D0u;
    // 0x6c17d0: 0xc1b67ea  jal         func_6D9FA8
    ctx->pc = 0x6C17D0u;
    SET_GPR_U32(ctx, 31, 0x6C17D8u);
    ctx->pc = 0x6C17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C17D0u;
    // 0x6c17d4: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FA8u, 0x6C17D0u, 0x6C17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17D8u;
label_6c17d8:
    // 0x6c17d8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6C17D8u;
    SET_GPR_U32(ctx, 31, 0x6C17E0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6C17D8u, 0x6C17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17E0u;
label_6c17e0:
    // 0x6c17e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C17E0u;
    {
        const bool branch_taken_0x6c17e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C17E0u;
        // 0x6c17e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c17e0) {
            ctx->pc = 0x6C17FCu;
            goto label_6c17fc;
        }
    }
    ctx->pc = 0x6C17E8u;
    // 0x6c17e8: 0xc1c425e  jal         func_710978
    ctx->pc = 0x6C17E8u;
    SET_GPR_U32(ctx, 31, 0x6C17F0u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x6C17E8u, 0x6C17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17F0u;
label_6c17f0:
    // 0x6c17f0: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x6C17F0u;
    SET_GPR_U32(ctx, 31, 0x6C17F8u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x6C17F0u, 0x6C17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17F8u;
label_6c17f8:
    // 0x6c17f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c17f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6c17fc:
    // 0x6c17fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c17fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1800: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1800u;
        // 0x6c1804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1808u;
}
