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

// Function: FUN_002679b8
// Address: 0x2679b8 - 0x267a70
void FUN_002679b8_0x2679b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002679b8_0x2679b8");
#endif

    switch (ctx->pc) {
        case 0x267a04u: goto label_267a04;
        case 0x267a24u: goto label_267a24;
        case 0x267a30u: goto label_267a30;
        case 0x267a44u: goto label_267a44;
        case 0x267a54u: goto label_267a54;
        default: break;
    }

    ctx->pc = 0x2679b8u;

    // 0x2679b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2679b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2679bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2679bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2679c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2679c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2679c4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2679c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2679c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2679c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2679cc: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x2679ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2679d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2679d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2679d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2679d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2679d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2679dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2679dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679e0: 0x2608b080  addiu       $t0, $s0, -0x4F80
    ctx->pc = 0x2679e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946944));
    // 0x2679e4: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x2679e4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x15B080u));
    // 0x2679e8: 0x81030001  lb          $v1, 0x1($t0)
    ctx->pc = 0x2679e8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15B081u));
    // 0x2679ec: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x2679ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2679f0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x2679f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2679f4: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x2679f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x2679f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2679f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2679FCu;
    SET_GPR_U32(ctx, 31, 0x267A04u);
    ctx->pc = 0x267A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2679FCu;
    // 0x267a00: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2679FCu, 0x267A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A04u;
label_267a04:
    // 0x267a04: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x267a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267a08: 0x94420010  lhu         $v0, 0x10($v0)
    ctx->pc = 0x267a08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x267a0c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x267A0Cu;
    {
        const bool branch_taken_0x267a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A0Cu;
        // 0x267a10: 0x222102b  sltu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a0c) {
            ctx->pc = 0x267A38u;
            goto label_267a38;
        }
    }
    ctx->pc = 0x267A14u;
    // 0x267a14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x267A14u;
    {
        const bool branch_taken_0x267a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A14u;
        // 0x267a18: 0x2605b080  addiu       $a1, $s0, -0x4F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a14) {
            ctx->pc = 0x267A3Cu;
            goto label_267a3c;
        }
    }
    ctx->pc = 0x267A1Cu;
    // 0x267a1c: 0xc099e58  jal         func_267960
    ctx->pc = 0x267A1Cu;
    SET_GPR_U32(ctx, 31, 0x267A24u);
    ctx->pc = 0x267A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A1Cu;
    // 0x267a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267960u, 0x267A1Cu, 0x267A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A24u;
label_267a24:
    // 0x267a24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x267a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267a28: 0xc1a0e94  jal         func_683A50
    ctx->pc = 0x267A28u;
    SET_GPR_U32(ctx, 31, 0x267A30u);
    ctx->pc = 0x267A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A28u;
    // 0x267a2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A50u, 0x267A28u, 0x267A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A30u;
label_267a30:
    // 0x267a30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x267A30u;
    {
        const bool branch_taken_0x267a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A30u;
        // 0x267a34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a30) {
            ctx->pc = 0x267A48u;
            goto label_267a48;
        }
    }
    ctx->pc = 0x267A38u;
label_267a38:
    // 0x267a38: 0x2605b080  addiu       $a1, $s0, -0x4F80
    ctx->pc = 0x267a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946944));
label_267a3c:
    // 0x267a3c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x267A3Cu;
    SET_GPR_U32(ctx, 31, 0x267A44u);
    ctx->pc = 0x267A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A3Cu;
    // 0x267a40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x267A3Cu, 0x267A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A44u;
label_267a44:
    // 0x267a44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x267a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267a48:
    // 0x267a48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x267a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267a4c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x267A4Cu;
    SET_GPR_U32(ctx, 31, 0x267A54u);
    ctx->pc = 0x267A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A4Cu;
    // 0x267a50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x267A4Cu, 0x267A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A54u;
label_267a54:
    // 0x267a54: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x267a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267a58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x267a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x267a5c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x267a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267a60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x267a60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267a64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267a68: 0x3e00008  jr          $ra
    ctx->pc = 0x267A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A68u;
        // 0x267a6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267A70u;
}
