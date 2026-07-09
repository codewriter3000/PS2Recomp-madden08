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

// Function: FUN_00526988
// Address: 0x526988 - 0x526a70
void FUN_00526988_0x526988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00526988_0x526988");
#endif

    switch (ctx->pc) {
        case 0x5269a0u: goto label_5269a0;
        case 0x5269c4u: goto label_5269c4;
        case 0x5269d4u: goto label_5269d4;
        case 0x5269e4u: goto label_5269e4;
        case 0x5269fcu: goto label_5269fc;
        case 0x526a08u: goto label_526a08;
        case 0x526a28u: goto label_526a28;
        case 0x526a38u: goto label_526a38;
        case 0x526a48u: goto label_526a48;
        case 0x526a5cu: goto label_526a5c;
        default: break;
    }

    ctx->pc = 0x526988u;

    // 0x526988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x526988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52698c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x526990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x526990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x526994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x526994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x526998: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526998u;
    SET_GPR_U32(ctx, 31, 0x5269A0u);
    ctx->pc = 0x52699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526998u;
    // 0x52699c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526998u, 0x5269A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5269A0u;
label_5269a0:
    // 0x5269a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5269a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5269a4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5269A4u;
    {
        const bool branch_taken_0x5269a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5269A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5269A4u;
        // 0x5269a8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5269a4) {
            ctx->pc = 0x5269DCu;
            goto label_5269dc;
        }
    }
    ctx->pc = 0x5269ACu;
    // 0x5269ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5269acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5269b0: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x5269b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947847)));
    // 0x5269b4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5269B4u;
    {
        const bool branch_taken_0x5269b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5269b4) {
            ctx->pc = 0x5269CCu;
            goto label_5269cc;
        }
    }
    ctx->pc = 0x5269BCu;
    // 0x5269bc: 0xc149c2c  jal         func_5270B0
    ctx->pc = 0x5269BCu;
    SET_GPR_U32(ctx, 31, 0x5269C4u);
    ctx->pc = 0x5269C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5269BCu;
    // 0x5269c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5270B0u, 0x5269BCu, 0x5269C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5269C4u;
label_5269c4:
    // 0x5269c4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5269C4u;
    {
        const bool branch_taken_0x5269c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5269C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5269C4u;
        // 0x5269c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5269c4) {
            ctx->pc = 0x526A60u;
            goto label_526a60;
        }
    }
    ctx->pc = 0x5269CCu;
label_5269cc:
    // 0x5269cc: 0xc1495ce  jal         func_525738
    ctx->pc = 0x5269CCu;
    SET_GPR_U32(ctx, 31, 0x5269D4u);
    ctx->pc = 0x5269D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5269CCu;
    // 0x5269d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525738u, 0x5269CCu, 0x5269D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5269D4u;
label_5269d4:
    // 0x5269d4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5269D4u;
    {
        const bool branch_taken_0x5269d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5269D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5269D4u;
        // 0x5269d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5269d4) {
            ctx->pc = 0x526A60u;
            goto label_526a60;
        }
    }
    ctx->pc = 0x5269DCu;
label_5269dc:
    // 0x5269dc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5269DCu;
    SET_GPR_U32(ctx, 31, 0x5269E4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5269DCu, 0x5269E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5269E4u;
label_5269e4:
    // 0x5269e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5269e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5269e8: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5269E8u;
    {
        const bool branch_taken_0x5269e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5269ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5269E8u;
        // 0x5269ec: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5269e8) {
            ctx->pc = 0x526A40u;
            goto label_526a40;
        }
    }
    ctx->pc = 0x5269F0u;
    // 0x5269f0: 0x2451b378  addiu       $s1, $v0, -0x4C88
    ctx->pc = 0x5269f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x5269f4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5269F4u;
    SET_GPR_U32(ctx, 31, 0x5269FCu);
    ctx->pc = 0x5269F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5269F4u;
    // 0x5269f8: 0xa220008d  sb          $zero, 0x8D($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 141), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5269F4u, 0x5269FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5269FCu;
label_5269fc:
    // 0x5269fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5269fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526a00: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x526A00u;
    SET_GPR_U32(ctx, 31, 0x526A08u);
    ctx->pc = 0x526A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526A00u;
    // 0x526a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x526A00u, 0x526A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526A08u;
label_526a08:
    // 0x526a08: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x526a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x526a0c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x526A0Cu;
    {
        const bool branch_taken_0x526a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x526A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526A0Cu;
        // 0x526a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526a0c) {
            ctx->pc = 0x526A30u;
            goto label_526a30;
        }
    }
    ctx->pc = 0x526A14u;
    // 0x526a14: 0x9223008f  lbu         $v1, 0x8F($s1)
    ctx->pc = 0x526a14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 143)));
    // 0x526a18: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526A18u;
    {
        const bool branch_taken_0x526a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x526a18) {
            ctx->pc = 0x526A30u;
            goto label_526a30;
        }
    }
    ctx->pc = 0x526A20u;
    // 0x526a20: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x526A20u;
    SET_GPR_U32(ctx, 31, 0x526A28u);
    ctx->pc = 0x526A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526A20u;
    // 0x526a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x526A20u, 0x526A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526A28u;
label_526a28:
    // 0x526a28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x526A28u;
    {
        const bool branch_taken_0x526a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526A28u;
        // 0x526a2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526a28) {
            ctx->pc = 0x526A60u;
            goto label_526a60;
        }
    }
    ctx->pc = 0x526A30u;
label_526a30:
    // 0x526a30: 0xc1497d2  jal         func_525F48
    ctx->pc = 0x526A30u;
    SET_GPR_U32(ctx, 31, 0x526A38u);
    ctx->pc = 0x526A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526A30u;
    // 0x526a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525F48u, 0x526A30u, 0x526A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526A38u;
label_526a38:
    // 0x526a38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x526A38u;
    {
        const bool branch_taken_0x526a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526A38u;
        // 0x526a3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526a38) {
            ctx->pc = 0x526A60u;
            goto label_526a60;
        }
    }
    ctx->pc = 0x526A40u;
label_526a40:
    // 0x526a40: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526A40u;
    SET_GPR_U32(ctx, 31, 0x526A48u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526A40u, 0x526A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526A48u;
label_526a48:
    // 0x526a48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x526a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x526a4c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x526A4Cu;
    {
        const bool branch_taken_0x526a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526a4c) {
            ctx->pc = 0x526A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526A4Cu;
            // 0x526a50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x526A60u;
            goto label_526a60;
        }
    }
    ctx->pc = 0x526A54u;
    // 0x526a54: 0xc1498b8  jal         func_5262E0
    ctx->pc = 0x526A54u;
    SET_GPR_U32(ctx, 31, 0x526A5Cu);
    ctx->pc = 0x526A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526A54u;
    // 0x526a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5262E0u, 0x526A54u, 0x526A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526A5Cu;
label_526a5c:
    // 0x526a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x526a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_526a60:
    // 0x526a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x526a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x526a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x526a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x526a68: 0x3e00008  jr          $ra
    ctx->pc = 0x526A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526A68u;
        // 0x526a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526A70u;
}
