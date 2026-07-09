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

// Function: FUN_0047d0d8
// Address: 0x47d0d8 - 0x47d168
void FUN_0047d0d8_0x47d0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047d0d8_0x47d0d8");
#endif

    switch (ctx->pc) {
        case 0x47d118u: goto label_47d118;
        case 0x47d130u: goto label_47d130;
        case 0x47d14cu: goto label_47d14c;
        default: break;
    }

    ctx->pc = 0x47d0d8u;

    // 0x47d0d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47d0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47d0dc: 0x3c070048  lui         $a3, 0x48
    ctx->pc = 0x47d0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)72 << 16));
    // 0x47d0e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47d0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47d0e4: 0x3c080048  lui         $t0, 0x48
    ctx->pc = 0x47d0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)72 << 16));
    // 0x47d0e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47d0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47d0ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47d0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47d0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47d0f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47d0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x47d0f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47d0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47d100: 0x2508cf98  addiu       $t0, $t0, -0x3068
    ctx->pc = 0x47d100u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954904));
    // 0x47d104: 0x24e7cf10  addiu       $a3, $a3, -0x30F0
    ctx->pc = 0x47d104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954768));
    // 0x47d108: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x47d108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x47d10c: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x47d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x47d110: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x47D110u;
    SET_GPR_U32(ctx, 31, 0x47D118u);
    ctx->pc = 0x47D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D110u;
    // 0x47d114: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x47D110u, 0x47D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D118u;
label_47d118:
    // 0x47d118: 0x3c070048  lui         $a3, 0x48
    ctx->pc = 0x47d118u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)72 << 16));
    // 0x47d11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d120: 0x24e7cff0  addiu       $a3, $a3, -0x3010
    ctx->pc = 0x47d120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954992));
    // 0x47d124: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x47d124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x47d128: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x47D128u;
    SET_GPR_U32(ctx, 31, 0x47D130u);
    ctx->pc = 0x47D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D128u;
    // 0x47d12c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x47D128u, 0x47D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D130u;
label_47d130:
    // 0x47d130: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x47d130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x47d134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d138: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x47d138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x47d13c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x47d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x47d140: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47d140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d144: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x47D144u;
    SET_GPR_U32(ctx, 31, 0x47D14Cu);
    ctx->pc = 0x47D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D144u;
    // 0x47d148: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x47D144u, 0x47D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D14Cu;
label_47d14c:
    // 0x47d14c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47d14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47d150: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47d150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47d154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47d154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47d158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d15c: 0xaf828374  sw          $v0, -0x7C8C($gp)
    ctx->pc = 0x47d15cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935412), GPR_U32(ctx, 2));
    // 0x47d160: 0x3e00008  jr          $ra
    ctx->pc = 0x47D160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D160u;
        // 0x47d164: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D168u;
}
