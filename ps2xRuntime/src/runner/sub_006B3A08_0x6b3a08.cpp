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

// Function: sub_006B3A08
// Address: 0x6b3a08 - 0x6b3a90
void sub_006B3A08_0x6b3a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B3A08_0x6b3a08");
#endif

    switch (ctx->pc) {
        case 0x6b3a4cu: goto label_6b3a4c;
        case 0x6b3a68u: goto label_6b3a68;
        case 0x6b3a70u: goto label_6b3a70;
        default: break;
    }

    ctx->pc = 0x6b3a08u;

    // 0x6b3a08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b3a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b3a0c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3a10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b3a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b3a14: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b3a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b3a18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b3a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b3a1c: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b3a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b3a20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b3a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b3a24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b3a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b3a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b3a2c: 0x3c113254  lui         $s1, 0x3254
    ctx->pc = 0x6b3a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12884 << 16));
    // 0x6b3a30: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b3a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b3a34: 0x3c103144  lui         $s0, 0x3144
    ctx->pc = 0x6b3a34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
    // 0x6b3a38: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b3a38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3a3c: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b3a3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b3a40: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6b3a40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6b3a44: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x6B3A44u;
    SET_GPR_U32(ctx, 31, 0x6B3A4Cu);
    ctx->pc = 0x6B3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3A44u;
    // 0x6b3a48: 0x223200b  movn        $a0, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x6B3A44u, 0x6B3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3A4Cu;
label_6b3a4c:
    // 0x6b3a4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B3A4Cu;
    {
        const bool branch_taken_0x6b3a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3A4Cu;
        // 0x6b3a50: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3a4c) {
            ctx->pc = 0x6B3A68u;
            goto label_6b3a68;
        }
    }
    ctx->pc = 0x6B3A54u;
    // 0x6b3a54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b3a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3a58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b3a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b3a5c: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b3a5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3a60: 0xc1bcf1a  jal         func_6F3C68
    ctx->pc = 0x6B3A60u;
    SET_GPR_U32(ctx, 31, 0x6B3A68u);
    ctx->pc = 0x6B3A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3A60u;
    // 0x6b3a64: 0x203200a  movz        $a0, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3C68u, 0x6B3A60u, 0x6B3A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3A68u;
label_6b3a68:
    // 0x6b3a68: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6B3A68u;
    SET_GPR_U32(ctx, 31, 0x6B3A70u);
    ctx->pc = 0x6B3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3A68u;
    // 0x6b3a6c: 0x8f84b8d8  lw          $a0, -0x4728($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6B3A68u, 0x6B3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3A70u;
label_6b3a70:
    // 0x6b3a70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b3a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3a74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b3a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b3a78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b3a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b3a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3a80: 0xaf80b8d8  sw          $zero, -0x4728($gp)
    ctx->pc = 0x6b3a80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949080), GPR_U32(ctx, 0));
    // 0x6b3a84: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3A84u;
        // 0x6b3a88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3A8Cu;
    // 0x6b3a8c: 0x0  nop
    ctx->pc = 0x6b3a8cu;
    // NOP
}
