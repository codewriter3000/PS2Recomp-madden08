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

// Function: FUN_007d3988
// Address: 0x7d3988 - 0x7d3a90
void FUN_007d3988_0x7d3988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d3988_0x7d3988");
#endif

    switch (ctx->pc) {
        case 0x7d39d4u: goto label_7d39d4;
        case 0x7d39dcu: goto label_7d39dc;
        case 0x7d3a14u: goto label_7d3a14;
        case 0x7d3a24u: goto label_7d3a24;
        case 0x7d3a40u: goto label_7d3a40;
        case 0x7d3a50u: goto label_7d3a50;
        case 0x7d3a68u: goto label_7d3a68;
        default: break;
    }

    ctx->pc = 0x7d3988u;

    // 0x7d3988: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d3988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d398c: 0x93821e0b  lbu         $v0, 0x1E0B($gp)
    ctx->pc = 0x7d398cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7691)));
    // 0x7d3990: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d3990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d3994: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d3994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d3998: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d3998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d399c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d399cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d39a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7d39a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d39a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d39a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7d39a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d39a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d39ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d39acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d39b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7d39b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d39b4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7d39b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7d39b8: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7D39B8u;
    {
        const bool branch_taken_0x7d39b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D39B8u;
        // 0x7d39bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d39b8) {
            ctx->pc = 0x7D3A58u;
            goto label_7d3a58;
        }
    }
    ctx->pc = 0x7D39C0u;
    // 0x7d39c0: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d39c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d39c4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x7d39c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d39c8: 0x261096c0  addiu       $s0, $s0, -0x6940
    ctx->pc = 0x7d39c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940352));
    // 0x7d39cc: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7D39CCu;
    SET_GPR_U32(ctx, 31, 0x7D39D4u);
    ctx->pc = 0x7D39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D39CCu;
    // 0x7d39d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7D39CCu, 0x7D39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D39D4u;
label_7d39d4:
    // 0x7d39d4: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D39D4u;
    SET_GPR_U32(ctx, 31, 0x7D39DCu);
    ctx->pc = 0x7D39D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D39D4u;
    // 0x7d39d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D39D4u, 0x7D39DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D39DCu;
label_7d39dc:
    // 0x7d39dc: 0x2321018  mult        $v0, $s1, $s2
    ctx->pc = 0x7d39dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7d39e0: 0xaf9359b0  sw          $s3, 0x59B0($gp)
    ctx->pc = 0x7d39e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22960), GPR_U32(ctx, 19));
    // 0x7d39e4: 0xaf9159b4  sw          $s1, 0x59B4($gp)
    ctx->pc = 0x7d39e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22964), GPR_U32(ctx, 17));
    // 0x7d39e8: 0xaf9259b8  sw          $s2, 0x59B8($gp)
    ctx->pc = 0x7d39e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22968), GPR_U32(ctx, 18));
    // 0x7d39ec: 0xaf8059c4  sw          $zero, 0x59C4($gp)
    ctx->pc = 0x7d39ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22980), GPR_U32(ctx, 0));
    // 0x7d39f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7d39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7d39f4: 0x532818  mult        $a1, $v0, $s3
    ctx->pc = 0x7d39f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7d39f8: 0xaf8259bc  sw          $v0, 0x59BC($gp)
    ctx->pc = 0x7d39f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22972), GPR_U32(ctx, 2));
    // 0x7d39fc: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D39FCu;
    {
        const bool branch_taken_0x7d39fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D39FCu;
        // 0x7d3a00: 0xaf8559c0  sw          $a1, 0x59C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22976), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d39fc) {
            ctx->pc = 0x7D3A40u;
            goto label_7d3a40;
        }
    }
    ctx->pc = 0x7D3A04u;
    // 0x7d3a04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d3a08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d3a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3a0c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D3A0Cu;
    SET_GPR_U32(ctx, 31, 0x7D3A14u);
    ctx->pc = 0x7D3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3A0Cu;
    // 0x7d3a10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D3A0Cu, 0x7D3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3A14u;
label_7d3a14:
    // 0x7d3a14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3A14u;
    {
        const bool branch_taken_0x7d3a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3A14u;
        // 0x7d3a18: 0xaf8259c4  sw          $v0, 0x59C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22980), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3a14) {
            ctx->pc = 0x7D3A2Cu;
            goto label_7d3a2c;
        }
    }
    ctx->pc = 0x7D3A1Cu;
    // 0x7d3a1c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D3A1Cu;
    SET_GPR_U32(ctx, 31, 0x7D3A24u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D3A1Cu, 0x7D3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3A24u;
label_7d3a24:
    // 0x7d3a24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7D3A24u;
    {
        const bool branch_taken_0x7d3a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3A24u;
        // 0x7d3a28: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3a24) {
            ctx->pc = 0x7D3A48u;
            goto label_7d3a48;
        }
    }
    ctx->pc = 0x7D3A2Cu;
label_7d3a2c:
    // 0x7d3a2c: 0x8f8559c0  lw          $a1, 0x59C0($gp)
    ctx->pc = 0x7d3a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22976)));
    // 0x7d3a30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d3a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3a34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d3a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3a38: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7D3A38u;
    SET_GPR_U32(ctx, 31, 0x7D3A40u);
    ctx->pc = 0x7D3A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3A38u;
    // 0x7d3a3c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D3A38u, 0x7D3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3A40u;
label_7d3a40:
    // 0x7d3a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d3a44: 0xa3821e0b  sb          $v0, 0x1E0B($gp)
    ctx->pc = 0x7d3a44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7691), (uint8_t)GPR_U32(ctx, 2));
label_7d3a48:
    // 0x7d3a48: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D3A48u;
    SET_GPR_U32(ctx, 31, 0x7D3A50u);
    ctx->pc = 0x7D3A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3A48u;
    // 0x7d3a4c: 0x26a496c0  addiu       $a0, $s5, -0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D3A48u, 0x7D3A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3A50u;
label_7d3a50:
    // 0x7d3a50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3A50u;
    {
        const bool branch_taken_0x7d3a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3a50) {
            ctx->pc = 0x7D3A60u;
            goto label_7d3a60;
        }
    }
    ctx->pc = 0x7D3A58u;
label_7d3a58:
    // 0x7d3a58: 0x3c140018  lui         $s4, 0x18
    ctx->pc = 0x7d3a58u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
    // 0x7d3a5c: 0x36940001  ori         $s4, $s4, 0x1
    ctx->pc = 0x7d3a5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_7d3a60:
    // 0x7d3a60: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D3A60u;
    SET_GPR_U32(ctx, 31, 0x7D3A68u);
    ctx->pc = 0x7D3A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3A60u;
    // 0x7d3a64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D3A60u, 0x7D3A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3A68u;
label_7d3a68:
    // 0x7d3a68: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7d3a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3a6c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d3a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d3a70: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d3a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d3a74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d3a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d3a78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d3a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d3a7c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d3a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d3a80: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7d3a80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d3a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d3a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3a88: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3A88u;
        // 0x7d3a8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3A90u;
}
