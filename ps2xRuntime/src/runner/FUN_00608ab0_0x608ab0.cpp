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

// Function: FUN_00608ab0
// Address: 0x608ab0 - 0x608b58
void FUN_00608ab0_0x608ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00608ab0_0x608ab0");
#endif

    switch (ctx->pc) {
        case 0x608ae0u: goto label_608ae0;
        case 0x608b04u: goto label_608b04;
        case 0x608b0cu: goto label_608b0c;
        case 0x608b18u: goto label_608b18;
        case 0x608b28u: goto label_608b28;
        case 0x608b40u: goto label_608b40;
        default: break;
    }

    ctx->pc = 0x608ab0u;

    // 0x608ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x608ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x608ab4: 0x3c086374  lui         $t0, 0x6374
    ctx->pc = 0x608ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25460 << 16));
    // 0x608ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x608ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x608abc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x608abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x608ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x608ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x608ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x608ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x608acc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x608accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x608ad0: 0x24a52870  addiu       $a1, $a1, 0x2870
    ctx->pc = 0x608ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10352));
    // 0x608ad4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x608ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x608ad8: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x608AD8u;
    SET_GPR_U32(ctx, 31, 0x608AE0u);
    ctx->pc = 0x608ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608AD8u;
    // 0x608adc: 0x35086368  ori         $t0, $t0, 0x6368 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25448);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x608AD8u, 0x608AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608AE0u;
label_608ae0:
    // 0x608ae0: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x608ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
    // 0x608ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x608ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608ae8: 0x3c070061  lui         $a3, 0x61
    ctx->pc = 0x608ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)97 << 16));
    // 0x608aec: 0x24e78978  addiu       $a3, $a3, -0x7688
    ctx->pc = 0x608aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936952));
    // 0x608af0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x608af0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x608af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608af8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x608af8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608afc: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x608AFCu;
    SET_GPR_U32(ctx, 31, 0x608B04u);
    ctx->pc = 0x608B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608AFCu;
    // 0x608b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x608AFCu, 0x608B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B04u;
label_608b04:
    // 0x608b04: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x608B04u;
    SET_GPR_U32(ctx, 31, 0x608B0Cu);
    ctx->pc = 0x608B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608B04u;
    // 0x608b08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x608B04u, 0x608B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B0Cu;
label_608b0c:
    // 0x608b0c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x608b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x608b10: 0xc206862  jal         func_81A188
    ctx->pc = 0x608B10u;
    SET_GPR_U32(ctx, 31, 0x608B18u);
    ctx->pc = 0x608B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608B10u;
    // 0x608b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x608B10u, 0x608B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B18u;
label_608b18:
    // 0x608b18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x608b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x608b1c: 0x26260358  addiu       $a2, $s1, 0x358
    ctx->pc = 0x608b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 856));
    // 0x608b20: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x608B20u;
    SET_GPR_U32(ctx, 31, 0x608B28u);
    ctx->pc = 0x608B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608B20u;
    // 0x608b24: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x608B20u, 0x608B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B28u;
label_608b28:
    // 0x608b28: 0x96220358  lhu         $v0, 0x358($s1)
    ctx->pc = 0x608b28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 856)));
    // 0x608b2c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x608b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x608b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x608b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x608b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608b38: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x608B38u;
    SET_GPR_U32(ctx, 31, 0x608B40u);
    ctx->pc = 0x608B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608B38u;
    // 0x608b3c: 0x442018  mult        $a0, $v0, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x608B38u, 0x608B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B40u;
label_608b40:
    // 0x608b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x608b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x608b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x608b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x608b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x608b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x608b4c: 0xaf829b90  sw          $v0, -0x6470($gp)
    ctx->pc = 0x608b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941584), GPR_U32(ctx, 2));
    // 0x608b50: 0x3e00008  jr          $ra
    ctx->pc = 0x608B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x608B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608B50u;
        // 0x608b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x608B58u;
}
