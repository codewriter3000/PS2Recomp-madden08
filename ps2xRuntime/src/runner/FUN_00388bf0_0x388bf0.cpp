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

// Function: FUN_00388bf0
// Address: 0x388bf0 - 0x388c44
void FUN_00388bf0_0x388bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388bf0_0x388bf0");
#endif

    switch (ctx->pc) {
        case 0x388c14u: goto label_388c14;
        case 0x388c30u: goto label_388c30;
        default: break;
    }

    ctx->pc = 0x388bf0u;

    // 0x388bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x388bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x388bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x388bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x388c04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x388c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388c08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x388c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388c0c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x388C0Cu;
    SET_GPR_U32(ctx, 31, 0x388C14u);
    ctx->pc = 0x388C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388C0Cu;
    // 0x388c10: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388C0Cu, 0x388C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388C14u;
label_388c14:
    // 0x388c14: 0xae110048  sw          $s1, 0x48($s0)
    ctx->pc = 0x388c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 17));
    // 0x388c18: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x388c1c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388c24: 0x24a50958  addiu       $a1, $a1, 0x958
    ctx->pc = 0x388c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2392));
    // 0x388c28: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388C28u;
    SET_GPR_U32(ctx, 31, 0x388C30u);
    ctx->pc = 0x388C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388C28u;
    // 0x388c2c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388C28u, 0x388C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388C30u;
label_388c30:
    // 0x388c30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x388c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x388C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C3Cu;
        // 0x388c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388C44u;
}
