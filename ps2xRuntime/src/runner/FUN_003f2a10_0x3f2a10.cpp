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

// Function: FUN_003f2a10
// Address: 0x3f2a10 - 0x3f2ad0
void FUN_003f2a10_0x3f2a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2a10_0x3f2a10");
#endif

    switch (ctx->pc) {
        case 0x3f2a58u: goto label_3f2a58;
        case 0x3f2a70u: goto label_3f2a70;
        case 0x3f2a88u: goto label_3f2a88;
        case 0x3f2aacu: goto label_3f2aac;
        default: break;
    }

    ctx->pc = 0x3f2a10u;

    // 0x3f2a10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f2a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f2a14: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3f2a14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f2a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f2a1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f2a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f2a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f2a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f2a28: 0x8e025474  lw          $v0, 0x5474($s0)
    ctx->pc = 0x3f2a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21620)));
    // 0x3f2a2c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3F2A2Cu;
    {
        const bool branch_taken_0x3f2a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2A2Cu;
        // 0x3f2a30: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2a2c) {
            ctx->pc = 0x3F2AB8u;
            goto label_3f2ab8;
        }
    }
    ctx->pc = 0x3F2A34u;
    // 0x3f2a34: 0x3c02726f  lui         $v0, 0x726F
    ctx->pc = 0x3f2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
    // 0x3f2a38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f2a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f2a3c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3f2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
    // 0x3f2a40: 0xae035474  sw          $v1, 0x5474($s0)
    ctx->pc = 0x3f2a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21620), GPR_U32(ctx, 3));
    // 0x3f2a44: 0x24a519f0  addiu       $a1, $a1, 0x19F0
    ctx->pc = 0x3f2a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6640));
    // 0x3f2a48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f2a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a4c: 0xae075478  sw          $a3, 0x5478($s0)
    ctx->pc = 0x3f2a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21624), GPR_U32(ctx, 7));
    // 0x3f2a50: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F2A50u;
    SET_GPR_U32(ctx, 31, 0x3F2A58u);
    ctx->pc = 0x3F2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2A50u;
    // 0x3f2a54: 0xae0254e0  sw          $v0, 0x54E0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 21728), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F2A50u, 0x3F2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2A58u;
label_3f2a58:
    // 0x3f2a58: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f2a58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3f2a5c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f2a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f2a60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f2a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a64: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f2a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
    // 0x3f2a68: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F2A68u;
    SET_GPR_U32(ctx, 31, 0x3F2A70u);
    ctx->pc = 0x3F2A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2A68u;
    // 0x3f2a6c: 0x26055480  addiu       $a1, $s0, 0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 21632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F2A68u, 0x3F2A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2A70u;
label_3f2a70:
    // 0x3f2a70: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f2a74: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3f2a74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3f2a78: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f2a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a7c: 0x24c62020  addiu       $a2, $a2, 0x2020
    ctx->pc = 0x3f2a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8224));
    // 0x3f2a80: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3F2A80u;
    SET_GPR_U32(ctx, 31, 0x3F2A88u);
    ctx->pc = 0x3F2A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2A80u;
    // 0x3f2a84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3F2A80u, 0x3F2A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2A88u;
label_3f2a88:
    // 0x3f2a88: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f2a88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f2a8c: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f2a90: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x3f2a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x3f2a94: 0xae0254e4  sw          $v0, 0x54E4($s0)
    ctx->pc = 0x3f2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21732), GPR_U32(ctx, 2));
    // 0x3f2a98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f2a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2a9c: 0x24e72050  addiu       $a3, $a3, 0x2050
    ctx->pc = 0x3f2a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8272));
    // 0x3f2aa0: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x3f2aa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
    // 0x3f2aa4: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F2AA4u;
    SET_GPR_U32(ctx, 31, 0x3F2AACu);
    ctx->pc = 0x3F2AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2AA4u;
    // 0x3f2aa8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F2AA4u, 0x3F2AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2AACu;
label_3f2aac:
    // 0x3f2aac: 0xae02547c  sw          $v0, 0x547C($s0)
    ctx->pc = 0x3f2aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21628), GPR_U32(ctx, 2));
    // 0x3f2ab0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F2AB0u;
    {
        const bool branch_taken_0x3f2ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2AB0u;
        // 0x3f2ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2ab0) {
            ctx->pc = 0x3F2ABCu;
            goto label_3f2abc;
        }
    }
    ctx->pc = 0x3F2AB8u;
label_3f2ab8:
    // 0x3f2ab8: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x3f2ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3f2abc:
    // 0x3f2abc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f2abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f2ac0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f2ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f2ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f2ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2AC8u;
        // 0x3f2acc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2AD0u;
}
