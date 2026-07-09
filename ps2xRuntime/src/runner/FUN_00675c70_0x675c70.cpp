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

// Function: FUN_00675c70
// Address: 0x675c70 - 0x675cc8
void FUN_00675c70_0x675c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675c70_0x675c70");
#endif

    switch (ctx->pc) {
        case 0x675c94u: goto label_675c94;
        case 0x675cb4u: goto label_675cb4;
        default: break;
    }

    ctx->pc = 0x675c70u;

    // 0x675c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675c74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x675c78: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x675C78u;
    {
        const bool branch_taken_0x675c78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x675C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C78u;
        // 0x675c7c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c78) {
            ctx->pc = 0x675C98u;
            goto label_675c98;
        }
    }
    ctx->pc = 0x675C80u;
    // 0x675c80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675c84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x675c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675C8Cu;
    SET_GPR_U32(ctx, 31, 0x675C94u);
    ctx->pc = 0x675C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675C8Cu;
    // 0x675c90: 0x24a56e50  addiu       $a1, $a1, 0x6E50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675C8Cu, 0x675C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C94u;
label_675c94:
    // 0x675c94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x675c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_675c98:
    // 0x675c98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x675c98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675c9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x675C9Cu;
    {
        const bool branch_taken_0x675c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C9Cu;
        // 0x675ca0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c9c) {
            ctx->pc = 0x675CBCu;
            goto label_675cbc;
        }
    }
    ctx->pc = 0x675CA4u;
    // 0x675ca4: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x675CA4u;
    {
        const bool branch_taken_0x675ca4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CA4u;
        // 0x675ca8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ca4) {
            ctx->pc = 0x675CC0u;
            goto label_675cc0;
        }
    }
    ctx->pc = 0x675CACu;
    // 0x675cac: 0xc084e26  jal         func_213898
    ctx->pc = 0x675CACu;
    SET_GPR_U32(ctx, 31, 0x675CB4u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x675CACu, 0x675CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675CB4u;
label_675cb4:
    // 0x675cb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x675cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675cb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x675cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_675cbc:
    // 0x675cbc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x675cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_675cc0:
    // 0x675cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x675CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CC0u;
        // 0x675cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675CC8u;
}
