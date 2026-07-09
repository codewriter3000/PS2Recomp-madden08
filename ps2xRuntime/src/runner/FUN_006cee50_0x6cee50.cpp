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

// Function: FUN_006cee50
// Address: 0x6cee50 - 0x6ceef0
void FUN_006cee50_0x6cee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cee50_0x6cee50");
#endif

    switch (ctx->pc) {
        case 0x6cee74u: goto label_6cee74;
        case 0x6cee84u: goto label_6cee84;
        case 0x6cee94u: goto label_6cee94;
        case 0x6ceed0u: goto label_6ceed0;
        default: break;
    }

    ctx->pc = 0x6cee50u;

    // 0x6cee50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6cee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6cee54: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6cee54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6cee58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6cee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6cee5c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6cee5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6cee60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6cee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6cee64: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x6cee64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cee68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6cee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6cee6c: 0xc08e60a  jal         func_239828
    ctx->pc = 0x6CEE6Cu;
    SET_GPR_U32(ctx, 31, 0x6CEE74u);
    ctx->pc = 0x6CEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEE6Cu;
    // 0x6cee70: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x6CEE6Cu, 0x6CEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEE74u;
label_6cee74:
    // 0x6cee74: 0x240303f1  addiu       $v1, $zero, 0x3F1
    ctx->pc = 0x6cee74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x6cee78: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x6cee78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x6cee7c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6CEE7Cu;
    SET_GPR_U32(ctx, 31, 0x6CEE84u);
    ctx->pc = 0x6CEE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEE7Cu;
    // 0x6cee80: 0x72800b  movn        $s0, $v1, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6CEE7Cu, 0x6CEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEE84u;
label_6cee84:
    // 0x6cee84: 0x2785bec0  addiu       $a1, $gp, -0x4140
    ctx->pc = 0x6cee84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950592));
    // 0x6cee88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cee88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cee8c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6CEE8Cu;
    SET_GPR_U32(ctx, 31, 0x6CEE94u);
    ctx->pc = 0x6CEE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEE8Cu;
    // 0x6cee90: 0xaf82bebc  sw          $v0, -0x4144($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6CEE8Cu, 0x6CEE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEE94u;
label_6cee94:
    // 0x6cee94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6cee94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cee98: 0x8f88bebc  lw          $t0, -0x4144($gp)
    ctx->pc = 0x6cee98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950588)));
    // 0x6cee9c: 0x8f89bec0  lw          $t1, -0x4140($gp)
    ctx->pc = 0x6cee9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950592)));
    // 0x6ceea0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ceea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ceea4: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x6ceea4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x6ceea8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6ceea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6ceeac: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x6ceeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x6ceeb0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x6ceeb0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ceeb4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6ceeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6ceeb8: 0x24a58a30  addiu       $a1, $a1, -0x75D0
    ctx->pc = 0x6ceeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937136));
    // 0x6ceebc: 0x24e7cd80  addiu       $a3, $a3, -0x3280
    ctx->pc = 0x6ceebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954368));
    // 0x6ceec0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6ceec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ceec4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ceec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ceec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CEEC8u;
    SET_GPR_U32(ctx, 31, 0x6CEED0u);
    ctx->pc = 0x6CEECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEEC8u;
    // 0x6ceecc: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CEEC8u, 0x6CEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEED0u;
label_6ceed0:
    // 0x6ceed0: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x6ceed0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ceed4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ceed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ceed8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ceed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ceedc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ceedcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ceee0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6ceee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ceee4: 0xaf83bec4  sw          $v1, -0x413C($gp)
    ctx->pc = 0x6ceee4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950596), GPR_U32(ctx, 3));
    // 0x6ceee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEEE8u;
        // 0x6ceeec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEEF0u;
}
