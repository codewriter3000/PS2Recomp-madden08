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

// Function: sub_00411E00
// Address: 0x411e00 - 0x411e68
void sub_00411E00_0x411e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411E00_0x411e00");
#endif

    switch (ctx->pc) {
        case 0x411e28u: goto label_411e28;
        case 0x411e34u: goto label_411e34;
        case 0x411e44u: goto label_411e44;
        case 0x411e4cu: goto label_411e4c;
        case 0x411e54u: goto label_411e54;
        default: break;
    }

    ctx->pc = 0x411e00u;

    // 0x411e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x411e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x411e04: 0x3c086672  lui         $t0, 0x6672
    ctx->pc = 0x411e04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26226 << 16));
    // 0x411e08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x411e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x411e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x411e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x411e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x411e14: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x411e14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x411e18: 0x27850930  addiu       $a1, $gp, 0x930
    ctx->pc = 0x411e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 2352));
    // 0x411e1c: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x411e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x411e20: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x411E20u;
    SET_GPR_U32(ctx, 31, 0x411E28u);
    ctx->pc = 0x411E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411E20u;
    // 0x411e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x411E20u, 0x411E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E28u;
label_411e28:
    // 0x411e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x411e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411e2c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x411E2Cu;
    SET_GPR_U32(ctx, 31, 0x411E34u);
    ctx->pc = 0x411E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411E2Cu;
    // 0x411e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x411E2Cu, 0x411E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E34u;
label_411e34:
    // 0x411e34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x411e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411e38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x411e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x411e3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x411E3Cu;
    SET_GPR_U32(ctx, 31, 0x411E44u);
    ctx->pc = 0x411E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411E3Cu;
    // 0x411e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x411E3Cu, 0x411E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E44u;
label_411e44:
    // 0x411e44: 0xc206862  jal         func_81A188
    ctx->pc = 0x411E44u;
    SET_GPR_U32(ctx, 31, 0x411E4Cu);
    ctx->pc = 0x411E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411E44u;
    // 0x411e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x411E44u, 0x411E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E4Cu;
label_411e4c:
    // 0x411e4c: 0xc1045ee  jal         func_4117B8
    ctx->pc = 0x411E4Cu;
    SET_GPR_U32(ctx, 31, 0x411E54u);
    ctx->pc = 0x4117B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117B8u, 0x411E4Cu, 0x411E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E54u;
label_411e54:
    // 0x411e54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x411e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x411e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x411e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x411e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x411E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411E5Cu;
        // 0x411e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411E64u;
    // 0x411e64: 0x0  nop
    ctx->pc = 0x411e64u;
    // NOP
}
