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

// Function: sub_0075FBC0
// Address: 0x75fbc0 - 0x75fc20
void sub_0075FBC0_0x75fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075FBC0_0x75fbc0");
#endif

    switch (ctx->pc) {
        case 0x75fbf4u: goto label_75fbf4;
        case 0x75fc0cu: goto label_75fc0c;
        default: break;
    }

    ctx->pc = 0x75fbc0u;

    // 0x75fbc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x75fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75fbc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x75fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75fbc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75fbcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75fbd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75fbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fbd4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x75fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x75fbd8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75FBD8u;
    {
        const bool branch_taken_0x75fbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x75FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FBD8u;
        // 0x75fbdc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fbd8) {
            ctx->pc = 0x75FBF4u;
            goto label_75fbf4;
        }
    }
    ctx->pc = 0x75FBE0u;
    // 0x75fbe0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x75fbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x75fbe4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x75fbe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75fbe8: 0x2484aa30  addiu       $a0, $a0, -0x55D0
    ctx->pc = 0x75fbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    // 0x75fbec: 0xc2047da  jal         func_811F68
    ctx->pc = 0x75FBECu;
    SET_GPR_U32(ctx, 31, 0x75FBF4u);
    ctx->pc = 0x75FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FBECu;
    // 0x75fbf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x75FBECu, 0x75FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FBF4u;
label_75fbf4:
    // 0x75fbf4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x75fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x75fbf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75FBF8u;
    {
        const bool branch_taken_0x75fbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FBF8u;
        // 0x75fbfc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fbf8) {
            ctx->pc = 0x75FC10u;
            goto label_75fc10;
        }
    }
    ctx->pc = 0x75FC00u;
    // 0x75fc00: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x75fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x75fc04: 0xc205000  jal         func_814000
    ctx->pc = 0x75FC04u;
    SET_GPR_U32(ctx, 31, 0x75FC0Cu);
    ctx->pc = 0x75FC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FC04u;
    // 0x75fc08: 0x24847d58  addiu       $a0, $a0, 0x7D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x75FC04u, 0x75FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FC0Cu;
label_75fc0c:
    // 0x75fc0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75fc0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_75fc10:
    // 0x75fc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75fc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75fc14: 0x3e00008  jr          $ra
    ctx->pc = 0x75FC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FC14u;
        // 0x75fc18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FC1Cu;
    // 0x75fc1c: 0x0  nop
    ctx->pc = 0x75fc1cu;
    // NOP
}
