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

// Function: FUN_005c29d8
// Address: 0x5c29d8 - 0x5c2a80
void FUN_005c29d8_0x5c29d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c29d8_0x5c29d8");
#endif

    switch (ctx->pc) {
        case 0x5c2a10u: goto label_5c2a10;
        case 0x5c2a34u: goto label_5c2a34;
        case 0x5c2a44u: goto label_5c2a44;
        case 0x5c2a4cu: goto label_5c2a4c;
        case 0x5c2a64u: goto label_5c2a64;
        default: break;
    }

    ctx->pc = 0x5c29d8u;

    // 0x5c29d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c29d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c29dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5c29dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5c29e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c29e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c29e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c29e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c29e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c29e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c29ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5c29ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c29f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c29f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c29f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c29f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c29f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c29f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c29fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c29fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c2a00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5c2a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5c2a04: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5c2a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2a08: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x5C2A08u;
    SET_GPR_U32(ctx, 31, 0x5C2A10u);
    ctx->pc = 0x5C2A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A08u;
    // 0x5c2a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x5C2A08u, 0x5C2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A10u;
label_5c2a10:
    // 0x5c2a10: 0x8e0a0004  lw          $t2, 0x4($s0)
    ctx->pc = 0x5c2a10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5c2a14: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c2a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c2a18: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x5c2a18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c2a1c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5c2a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c2a20: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5c2a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2a24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5c2a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2a28: 0x24a5c238  addiu       $a1, $a1, -0x3DC8
    ctx->pc = 0x5c2a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951480));
    // 0x5c2a2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C2A2Cu;
    SET_GPR_U32(ctx, 31, 0x5C2A34u);
    ctx->pc = 0x5C2A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A2Cu;
    // 0x5c2a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C2A2Cu, 0x5C2A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A34u;
label_5c2a34:
    // 0x5c2a34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5c2a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2a38: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x5c2a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x5c2a3c: 0xc19945a  jal         func_665168
    ctx->pc = 0x5C2A3Cu;
    SET_GPR_U32(ctx, 31, 0x5C2A44u);
    ctx->pc = 0x5C2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A3Cu;
    // 0x5c2a40: 0x34a54749  ori         $a1, $a1, 0x4749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18249);
    ctx->in_delay_slot = false;
    ctx->pc = 0x665168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665168u, 0x5C2A3Cu, 0x5C2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A44u;
label_5c2a44:
    // 0x5c2a44: 0xc1709e6  jal         func_5C2798
    ctx->pc = 0x5C2A44u;
    SET_GPR_U32(ctx, 31, 0x5C2A4Cu);
    ctx->pc = 0x5C2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A44u;
    // 0x5c2a48: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2798u, 0x5C2A44u, 0x5C2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A4Cu;
label_5c2a4c:
    // 0x5c2a4c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5c2a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2a50: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c2a50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c2a54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5c2a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2a58: 0x24a5c2c0  addiu       $a1, $a1, -0x3D40
    ctx->pc = 0x5c2a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951616));
    // 0x5c2a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C2A5Cu;
    SET_GPR_U32(ctx, 31, 0x5C2A64u);
    ctx->pc = 0x5C2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A5Cu;
    // 0x5c2a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C2A5Cu, 0x5C2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A64u;
label_5c2a64:
    // 0x5c2a64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2a68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c2a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2a6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c2a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2a70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c2a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2a74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c2a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2a78: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2A78u;
        // 0x5c2a7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2A80u;
}
