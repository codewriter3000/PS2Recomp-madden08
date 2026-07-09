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

// Function: sub_003E1A28
// Address: 0x3e1a28 - 0x3e1ad8
void sub_003E1A28_0x3e1a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1A28_0x3e1a28");
#endif

    switch (ctx->pc) {
        case 0x3e1a78u: goto label_3e1a78;
        case 0x3e1a90u: goto label_3e1a90;
        case 0x3e1ab8u: goto label_3e1ab8;
        default: break;
    }

    ctx->pc = 0x3e1a28u;

    // 0x3e1a28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e1a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e1a2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e1a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e1a30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e1a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e1a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e1a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e1a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e1a3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e1a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1a40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e1a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e1a44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e1a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1a4c: 0x8e0200a8  lw          $v0, 0xA8($s0)
    ctx->pc = 0x3e1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x3e1a50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E1A50u;
    {
        const bool branch_taken_0x3e1a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A50u;
        // 0x3e1a54: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1a50) {
            ctx->pc = 0x3E1A64u;
            goto label_3e1a64;
        }
    }
    ctx->pc = 0x3E1A58u;
    // 0x3e1a58: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x3e1a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x3e1a5c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1A5Cu;
    {
        const bool branch_taken_0x3e1a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e1a5c) {
            ctx->pc = 0x3E1A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1A5Cu;
            // 0x3e1a60: 0x8e0400a0  lw          $a0, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1A80u;
            goto label_3e1a80;
        }
    }
    ctx->pc = 0x3E1A64u;
label_3e1a64:
    // 0x3e1a64: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x3e1a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x3e1a68: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E1A68u;
    {
        const bool branch_taken_0x3e1a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A68u;
        // 0x3e1a6c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1a68) {
            ctx->pc = 0x3E1A7Cu;
            goto label_3e1a7c;
        }
    }
    ctx->pc = 0x3E1A70u;
    // 0x3e1a70: 0xc0f8cfc  jal         func_3E33F0
    ctx->pc = 0x3E1A70u;
    SET_GPR_U32(ctx, 31, 0x3E1A78u);
    ctx->pc = 0x3E33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E33F0u, 0x3E1A70u, 0x3E1A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1A78u;
label_3e1a78:
    // 0x3e1a78: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x3e1a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
label_3e1a7c:
    // 0x3e1a7c: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x3e1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_3e1a80:
    // 0x3e1a80: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E1A80u;
    {
        const bool branch_taken_0x3e1a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A80u;
        // 0x3e1a84: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1a80) {
            ctx->pc = 0x3E1A98u;
            goto label_3e1a98;
        }
    }
    ctx->pc = 0x3E1A88u;
    // 0x3e1a88: 0xc0f5244  jal         func_3D4910
    ctx->pc = 0x3E1A88u;
    SET_GPR_U32(ctx, 31, 0x3E1A90u);
    ctx->pc = 0x3D4910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4910u, 0x3E1A88u, 0x3E1A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1A90u;
label_3e1a90:
    // 0x3e1a90: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x3e1a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x3e1a94: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e1a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3e1a98:
    // 0x3e1a98: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E1A98u;
    {
        const bool branch_taken_0x3e1a98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A98u;
        // 0x3e1a9c: 0xa6020090  sh          $v0, 0x90($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1a98) {
            ctx->pc = 0x3E1AB8u;
            goto label_3e1ab8;
        }
    }
    ctx->pc = 0x3E1AA0u;
    // 0x3e1aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e1aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1aa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e1aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e1aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1aac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3e1aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e1ab0: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E1AB0u;
    SET_GPR_U32(ctx, 31, 0x3E1AB8u);
    ctx->pc = 0x3E1AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1AB0u;
    // 0x3e1ab4: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E1AB0u, 0x3E1AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1AB8u;
label_3e1ab8:
    // 0x3e1ab8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e1ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e1abc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e1abcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e1ac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e1ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e1ac4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e1ac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1acc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1ACCu;
        // 0x3e1ad0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1AD4u;
    // 0x3e1ad4: 0x0  nop
    ctx->pc = 0x3e1ad4u;
    // NOP
}
