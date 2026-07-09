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

// Function: FUN_005669c0
// Address: 0x5669c0 - 0x566a88
void FUN_005669c0_0x5669c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005669c0_0x5669c0");
#endif

    switch (ctx->pc) {
        case 0x566a04u: goto label_566a04;
        case 0x566a18u: goto label_566a18;
        case 0x566a3cu: goto label_566a3c;
        default: break;
    }

    ctx->pc = 0x5669c0u;

    // 0x5669c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5669c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5669c4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5669c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5669c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5669c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5669cc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5669ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5669d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5669d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5669d4: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x5669d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5669d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5669d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5669dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5669dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5669e0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5669e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5669e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5669e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5669e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5669e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5669ec: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x5669ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5669f0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x5669f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5669f4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5669F4u;
    {
        const bool branch_taken_0x5669f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5669F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5669F4u;
        // 0x5669f8: 0x30f400ff  andi        $s4, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5669f4) {
            ctx->pc = 0x566A64u;
            goto label_566a64;
        }
    }
    ctx->pc = 0x5669FCu;
    // 0x5669fc: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5669FCu;
    SET_GPR_U32(ctx, 31, 0x566A04u);
    ctx->pc = 0x566A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5669FCu;
    // 0x566a00: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5669FCu, 0x566A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566A04u;
label_566a04:
    // 0x566a04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x566a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566a0c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x566a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x566a10: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566A10u;
    SET_GPR_U32(ctx, 31, 0x566A18u);
    ctx->pc = 0x566A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566A10u;
    // 0x566a14: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566A10u, 0x566A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566A18u;
label_566a18:
    // 0x566a18: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x566a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x566a1c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x566A1Cu;
    {
        const bool branch_taken_0x566a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x566A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566A1Cu;
        // 0x566a20: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566a1c) {
            ctx->pc = 0x566A44u;
            goto label_566a44;
        }
    }
    ctx->pc = 0x566A24u;
    // 0x566a24: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x566a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x566a28: 0x12710008  beq         $s3, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x566A28u;
    {
        const bool branch_taken_0x566a28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x566A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566A28u;
        // 0x566a2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566a28) {
            ctx->pc = 0x566A4Cu;
            goto label_566a4c;
        }
    }
    ctx->pc = 0x566A30u;
    // 0x566a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566a34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566A34u;
    SET_GPR_U32(ctx, 31, 0x566A3Cu);
    ctx->pc = 0x566A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566A34u;
    // 0x566a38: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566A34u, 0x566A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566A3Cu;
label_566a3c:
    // 0x566a3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x566A3Cu;
    {
        const bool branch_taken_0x566a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566A3Cu;
        // 0x566a40: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566a3c) {
            ctx->pc = 0x566A4Cu;
            goto label_566a4c;
        }
    }
    ctx->pc = 0x566A44u;
label_566a44:
    // 0x566a44: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x566A44u;
    {
        const bool branch_taken_0x566a44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x566A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566A44u;
        // 0x566a48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566a44) {
            ctx->pc = 0x566A68u;
            goto label_566a68;
        }
    }
    ctx->pc = 0x566A4Cu;
label_566a4c:
    // 0x566a4c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x566a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566a50: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x566a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x566a54: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x566a54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x566a58: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x566a58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566a5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x566a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x566a60: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x566a60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_566a64:
    // 0x566a64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x566a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_566a68:
    // 0x566a68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x566a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x566a6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x566a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x566a70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x566a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x566a74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x566a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x566a78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x566a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566a80: 0x3e00008  jr          $ra
    ctx->pc = 0x566A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566A80u;
        // 0x566a84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566A88u;
}
