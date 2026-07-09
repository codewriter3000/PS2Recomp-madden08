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

// Function: FUN_00441cd8
// Address: 0x441cd8 - 0x441d28
void FUN_00441cd8_0x441cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441cd8_0x441cd8");
#endif

    switch (ctx->pc) {
        case 0x441cfcu: goto label_441cfc;
        case 0x441d10u: goto label_441d10;
        default: break;
    }

    ctx->pc = 0x441cd8u;

    // 0x441cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x441cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x441cdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x441cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x441ce0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x441ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x441ce4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x441ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441ce8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x441ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x441cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441cf0: 0x26310068  addiu       $s1, $s1, 0x68
    ctx->pc = 0x441cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x441cf4: 0xc110766  jal         func_441D98
    ctx->pc = 0x441CF4u;
    SET_GPR_U32(ctx, 31, 0x441CFCu);
    ctx->pc = 0x441CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441CF4u;
    // 0x441cf8: 0x2610e1d8  addiu       $s0, $s0, -0x1E28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441D98u, 0x441CF4u, 0x441CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441CFCu;
label_441cfc:
    // 0x441cfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x441cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x441d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x441d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x441D08u;
    SET_GPR_U32(ctx, 31, 0x441D10u);
    ctx->pc = 0x441D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441D08u;
    // 0x441d0c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x441D08u, 0x441D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441D10u;
label_441d10:
    // 0x441d10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x441d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x441d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x441d18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x441d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441d20: 0x3e00008  jr          $ra
    ctx->pc = 0x441D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441D20u;
        // 0x441d24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441D28u;
}
