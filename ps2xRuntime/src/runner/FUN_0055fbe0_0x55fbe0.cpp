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

// Function: FUN_0055fbe0
// Address: 0x55fbe0 - 0x55fc40
void FUN_0055fbe0_0x55fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fbe0_0x55fbe0");
#endif

    switch (ctx->pc) {
        case 0x55fc0cu: goto label_55fc0c;
        case 0x55fc20u: goto label_55fc20;
        case 0x55fc30u: goto label_55fc30;
        default: break;
    }

    ctx->pc = 0x55fbe0u;

    // 0x55fbe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55fbe4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55fbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55fbe8: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x55fbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x55fbec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55fbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55fbf0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x55FBF0u;
    {
        const bool branch_taken_0x55fbf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FBF0u;
        // 0x55fbf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fbf0) {
            ctx->pc = 0x55FC30u;
            goto label_55fc30;
        }
    }
    ctx->pc = 0x55FBF8u;
    // 0x55fbf8: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x55fbf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x55fbfc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55FBFCu;
    {
        const bool branch_taken_0x55fbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FBFCu;
        // 0x55fc00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fbfc) {
            ctx->pc = 0x55FC34u;
            goto label_55fc34;
        }
    }
    ctx->pc = 0x55FC04u;
    // 0x55fc04: 0xc18cd60  jal         func_633580
    ctx->pc = 0x55FC04u;
    SET_GPR_U32(ctx, 31, 0x55FC0Cu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x55FC04u, 0x55FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FC0Cu;
label_55fc0c:
    // 0x55fc0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55FC0Cu;
    {
        const bool branch_taken_0x55fc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC0Cu;
        // 0x55fc10: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc0c) {
            ctx->pc = 0x55FC30u;
            goto label_55fc30;
        }
    }
    ctx->pc = 0x55FC14u;
    // 0x55fc14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55fc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55fc18: 0xc18cd62  jal         func_633588
    ctx->pc = 0x55FC18u;
    SET_GPR_U32(ctx, 31, 0x55FC20u);
    ctx->pc = 0x55FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FC18u;
    // 0x55fc1c: 0x8c500020  lw          $s0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633588u, 0x55FC18u, 0x55FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FC20u;
label_55fc20:
    // 0x55fc20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55fc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55fc24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55fc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55fc28: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x55FC28u;
    SET_GPR_U32(ctx, 31, 0x55FC30u);
    ctx->pc = 0x55FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FC28u;
    // 0x55fc2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x55FC28u, 0x55FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FC30u;
label_55fc30:
    // 0x55fc30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55fc30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55fc34:
    // 0x55fc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x55FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC38u;
        // 0x55fc3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FC40u;
}
