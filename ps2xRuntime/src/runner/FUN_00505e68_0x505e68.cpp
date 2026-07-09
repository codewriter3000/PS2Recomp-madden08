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

// Function: FUN_00505e68
// Address: 0x505e68 - 0x505ec8
void FUN_00505e68_0x505e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505e68_0x505e68");
#endif

    switch (ctx->pc) {
        case 0x505e7cu: goto label_505e7c;
        case 0x505e9cu: goto label_505e9c;
        case 0x505eb4u: goto label_505eb4;
        default: break;
    }

    ctx->pc = 0x505e68u;

    // 0x505e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x505e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x505e6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x505e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x505e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505e74: 0xc141682  jal         func_505A08
    ctx->pc = 0x505E74u;
    SET_GPR_U32(ctx, 31, 0x505E7Cu);
    ctx->pc = 0x505E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E74u;
    // 0x505e78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505A08u, 0x505E74u, 0x505E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E7Cu;
label_505e7c:
    // 0x505e7c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x505e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505e80: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x505e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505e84: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x505e84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x505e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505e8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x505e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x505e90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x505e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x505e94: 0xc1864c0  jal         func_619300
    ctx->pc = 0x505E94u;
    SET_GPR_U32(ctx, 31, 0x505E9Cu);
    ctx->pc = 0x505E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505E94u;
    // 0x505e98: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x505E94u, 0x505E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505E9Cu;
label_505e9c:
    // 0x505e9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x505e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ea0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x505ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x505ea4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x505ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x505ea8: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x505ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x505eac: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x505EACu;
    SET_GPR_U32(ctx, 31, 0x505EB4u);
    ctx->pc = 0x505EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505EACu;
    // 0x505eb0: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x505EACu, 0x505EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505EB4u;
label_505eb4:
    // 0x505eb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x505eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x505EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505EC0u;
        // 0x505ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505EC8u;
}
