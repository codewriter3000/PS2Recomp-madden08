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

// Function: FUN_00220078
// Address: 0x220078 - 0x2200c8
void FUN_00220078_0x220078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00220078_0x220078");
#endif

    switch (ctx->pc) {
        case 0x2200a4u: goto label_2200a4;
        default: break;
    }

    ctx->pc = 0x220078u;

    // 0x220078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x220078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22007c: 0x9382d981  lbu         $v0, -0x267F($gp)
    ctx->pc = 0x22007cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957441)));
    // 0x220080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x220084: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x220084u;
    {
        const bool branch_taken_0x220084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x220088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220084u;
        // 0x220088: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220084) {
            ctx->pc = 0x2200B8u;
            goto label_2200b8;
        }
    }
    ctx->pc = 0x22008Cu;
    // 0x22008c: 0x3c060022  lui         $a2, 0x22
    ctx->pc = 0x22008cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)34 << 16));
    // 0x220090: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x220090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x220094: 0x24c60120  addiu       $a2, $a2, 0x120
    ctx->pc = 0x220094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 288));
    // 0x220098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22009c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x22009Cu;
    SET_GPR_U32(ctx, 31, 0x2200A4u);
    ctx->pc = 0x2200A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22009Cu;
    // 0x2200a0: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x22009Cu, 0x2200A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2200A4u;
label_2200a4:
    // 0x2200a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2200a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2200a8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2200A8u;
    {
        const bool branch_taken_0x2200a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2200ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200A8u;
        // 0x2200ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200a8) {
            ctx->pc = 0x2200BCu;
            goto label_2200bc;
        }
    }
    ctx->pc = 0x2200B0u;
    // 0x2200b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2200b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2200b4: 0xa382d981  sb          $v0, -0x267F($gp)
    ctx->pc = 0x2200b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957441), (uint8_t)GPR_U32(ctx, 2));
label_2200b8:
    // 0x2200b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2200b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2200bc:
    // 0x2200bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2200bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2200c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2200C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2200C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200C0u;
        // 0x2200c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2200C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2200C8u;
}
