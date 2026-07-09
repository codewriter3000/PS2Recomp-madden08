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

// Function: FUN_007b0f18
// Address: 0x7b0f18 - 0x7b0f68
void FUN_007b0f18_0x7b0f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0f18_0x7b0f18");
#endif

    switch (ctx->pc) {
        case 0x7b0f4cu: goto label_7b0f4c;
        case 0x7b0f5cu: goto label_7b0f5c;
        default: break;
    }

    ctx->pc = 0x7b0f18u;

    // 0x7b0f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b0f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b0f1c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7b0f1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b0f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0f24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b0f24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0f28: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B0F28u;
    {
        const bool branch_taken_0x7b0f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F28u;
        // 0x7b0f2c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0f28) {
            ctx->pc = 0x7B0F44u;
            goto label_7b0f44;
        }
    }
    ctx->pc = 0x7B0F30u;
    // 0x7b0f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b0f34: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B0F34u;
    {
        const bool branch_taken_0x7b0f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B0F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F34u;
        // 0x7b0f38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0f34) {
            ctx->pc = 0x7B0F54u;
            goto label_7b0f54;
        }
    }
    ctx->pc = 0x7B0F3Cu;
    // 0x7b0f3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B0F3Cu;
    {
        const bool branch_taken_0x7b0f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b0f3c) {
            ctx->pc = 0x7B0F60u;
            goto label_7b0f60;
        }
    }
    ctx->pc = 0x7B0F44u;
label_7b0f44:
    // 0x7b0f44: 0xc1ec32e  jal         func_7B0CB8
    ctx->pc = 0x7B0F44u;
    SET_GPR_U32(ctx, 31, 0x7B0F4Cu);
    ctx->pc = 0x7B0CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0CB8u, 0x7B0F44u, 0x7B0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0F4Cu;
label_7b0f4c:
    // 0x7b0f4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0F4Cu;
    {
        const bool branch_taken_0x7b0f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F4Cu;
        // 0x7b0f50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0f4c) {
            ctx->pc = 0x7B0F60u;
            goto label_7b0f60;
        }
    }
    ctx->pc = 0x7B0F54u;
label_7b0f54:
    // 0x7b0f54: 0xc1ec376  jal         func_7B0DD8
    ctx->pc = 0x7B0F54u;
    SET_GPR_U32(ctx, 31, 0x7B0F5Cu);
    ctx->pc = 0x7B0DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0DD8u, 0x7B0F54u, 0x7B0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0F5Cu;
label_7b0f5c:
    // 0x7b0f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b0f60:
    // 0x7b0f60: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F60u;
        // 0x7b0f64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0F68u;
}
