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

// Function: sub_006779F8
// Address: 0x6779f8 - 0x677a78
void sub_006779F8_0x6779f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006779F8_0x6779f8");
#endif

    switch (ctx->pc) {
        case 0x677a2cu: goto label_677a2c;
        case 0x677a4cu: goto label_677a4c;
        default: break;
    }

    ctx->pc = 0x6779f8u;

    // 0x6779f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6779f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6779fc: 0x9382a58d  lbu         $v0, -0x5A73($gp)
    ctx->pc = 0x6779fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944141)));
    // 0x677a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x677a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x677a04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x677a04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a08: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x677A08u;
    {
        const bool branch_taken_0x677a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677A08u;
        // 0x677a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677a08) {
            ctx->pc = 0x677A60u;
            goto label_677a60;
        }
    }
    ctx->pc = 0x677A10u;
    // 0x677a10: 0x3c020067  lui         $v0, 0x67
    ctx->pc = 0x677a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)103 << 16));
    // 0x677a14: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x677a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x677a18: 0x24507490  addiu       $s0, $v0, 0x7490
    ctx->pc = 0x677a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 29840));
    // 0x677a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a20: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x677a20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x677a24: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x677A24u;
    SET_GPR_U32(ctx, 31, 0x677A2Cu);
    ctx->pc = 0x677A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677A24u;
    // 0x677a28: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x677A24u, 0x677A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677A2Cu;
label_677a2c:
    // 0x677a2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x677a2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a30: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x677A30u;
    {
        const bool branch_taken_0x677a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x677a30) {
            ctx->pc = 0x677A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677A30u;
            // 0x677a34: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x677A64u;
            goto label_677a64;
        }
    }
    ctx->pc = 0x677A38u;
    // 0x677a38: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x677a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x677a3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x677a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a44: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x677A44u;
    SET_GPR_U32(ctx, 31, 0x677A4Cu);
    ctx->pc = 0x677A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677A44u;
    // 0x677a48: 0x34a54246  ori         $a1, $a1, 0x4246 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x677A44u, 0x677A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677A4Cu;
label_677a4c:
    // 0x677a4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x677a4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a50: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x677A50u;
    {
        const bool branch_taken_0x677a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x677A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677A50u;
        // 0x677a54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677a50) {
            ctx->pc = 0x677A64u;
            goto label_677a64;
        }
    }
    ctx->pc = 0x677A58u;
    // 0x677a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x677a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x677a5c: 0xa382a58d  sb          $v0, -0x5A73($gp)
    ctx->pc = 0x677a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944141), (uint8_t)GPR_U32(ctx, 2));
label_677a60:
    // 0x677a60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x677a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_677a64:
    // 0x677a64: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x677a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x677A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677A6Cu;
        // 0x677a70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677A74u;
    // 0x677a74: 0x0  nop
    ctx->pc = 0x677a74u;
    // NOP
}
