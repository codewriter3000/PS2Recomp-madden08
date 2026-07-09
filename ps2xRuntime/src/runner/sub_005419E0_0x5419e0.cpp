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

// Function: sub_005419E0
// Address: 0x5419e0 - 0x541a70
void sub_005419E0_0x5419e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005419E0_0x5419e0");
#endif

    switch (ctx->pc) {
        case 0x541a10u: goto label_541a10;
        case 0x541a20u: goto label_541a20;
        case 0x541a40u: goto label_541a40;
        case 0x541a4cu: goto label_541a4c;
        default: break;
    }

    ctx->pc = 0x5419e0u;

    // 0x5419e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5419e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5419e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5419e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5419e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5419e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5419ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5419ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5419f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5419f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5419f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5419f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5419fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5419fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a00: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x541a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x541a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x541a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x541A08u;
    SET_GPR_U32(ctx, 31, 0x541A10u);
    ctx->pc = 0x541A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541A08u;
    // 0x541a0c: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x541A08u, 0x541A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541A10u;
label_541a10:
    // 0x541a10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x541a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x541a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a18: 0xc150354  jal         func_540D50
    ctx->pc = 0x541A18u;
    SET_GPR_U32(ctx, 31, 0x541A20u);
    ctx->pc = 0x541A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541A18u;
    // 0x541a1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540D50u, 0x541A18u, 0x541A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541A20u;
label_541a20:
    // 0x541a20: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x541a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x541a24: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x541A24u;
    {
        const bool branch_taken_0x541a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x541A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541A24u;
        // 0x541a28: 0x3c075941  lui         $a3, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541a24) {
            ctx->pc = 0x541A50u;
            goto label_541a50;
        }
    }
    ctx->pc = 0x541A2Cu;
    // 0x541a2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x541a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x541a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a34: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x541a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x541a38: 0xc150498  jal         func_541260
    ctx->pc = 0x541A38u;
    SET_GPR_U32(ctx, 31, 0x541A40u);
    ctx->pc = 0x541A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541A38u;
    // 0x541a3c: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x541260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541260u, 0x541A38u, 0x541A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541A40u;
label_541a40:
    // 0x541a40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x541a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a44: 0xc150400  jal         func_541000
    ctx->pc = 0x541A44u;
    SET_GPR_U32(ctx, 31, 0x541A4Cu);
    ctx->pc = 0x541A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541A44u;
    // 0x541a48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541000u, 0x541A44u, 0x541A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541A4Cu;
label_541a4c:
    // 0x541a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x541a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_541a50:
    // 0x541a50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x541a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x541a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x541a58: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x541a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x541a5c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x541a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x541a60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x541a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x541a64: 0x3e00008  jr          $ra
    ctx->pc = 0x541A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541A64u;
        // 0x541a68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541A6Cu;
    // 0x541a6c: 0x0  nop
    ctx->pc = 0x541a6cu;
    // NOP
}
