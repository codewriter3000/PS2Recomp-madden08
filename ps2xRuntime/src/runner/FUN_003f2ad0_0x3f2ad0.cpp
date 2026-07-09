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

// Function: FUN_003f2ad0
// Address: 0x3f2ad0 - 0x3f2b90
void FUN_003f2ad0_0x3f2ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2ad0_0x3f2ad0");
#endif

    switch (ctx->pc) {
        case 0x3f2b18u: goto label_3f2b18;
        case 0x3f2b30u: goto label_3f2b30;
        case 0x3f2b48u: goto label_3f2b48;
        case 0x3f2b6cu: goto label_3f2b6c;
        default: break;
    }

    ctx->pc = 0x3f2ad0u;

    // 0x3f2ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f2ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f2ad4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3f2ad4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f2ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f2adc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f2adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f2ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f2ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f2ae8: 0x8e025474  lw          $v0, 0x5474($s0)
    ctx->pc = 0x3f2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21620)));
    // 0x3f2aec: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3F2AECu;
    {
        const bool branch_taken_0x3f2aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2AECu;
        // 0x3f2af0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2aec) {
            ctx->pc = 0x3F2B78u;
            goto label_3f2b78;
        }
    }
    ctx->pc = 0x3F2AF4u;
    // 0x3f2af4: 0x3c026d6f  lui         $v0, 0x6D6F
    ctx->pc = 0x3f2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
    // 0x3f2af8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f2af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f2afc: 0x34427665  ori         $v0, $v0, 0x7665
    ctx->pc = 0x3f2afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30309);
    // 0x3f2b00: 0xae035474  sw          $v1, 0x5474($s0)
    ctx->pc = 0x3f2b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21620), GPR_U32(ctx, 3));
    // 0x3f2b04: 0x24a519f0  addiu       $a1, $a1, 0x19F0
    ctx->pc = 0x3f2b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6640));
    // 0x3f2b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f2b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2b0c: 0xae075478  sw          $a3, 0x5478($s0)
    ctx->pc = 0x3f2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21624), GPR_U32(ctx, 7));
    // 0x3f2b10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F2B10u;
    SET_GPR_U32(ctx, 31, 0x3F2B18u);
    ctx->pc = 0x3F2B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2B10u;
    // 0x3f2b14: 0xae0254e0  sw          $v0, 0x54E0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 21728), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F2B10u, 0x3F2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2B18u;
label_3f2b18:
    // 0x3f2b18: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f2b18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3f2b1c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f2b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f2b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f2b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2b24: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f2b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
    // 0x3f2b28: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F2B28u;
    SET_GPR_U32(ctx, 31, 0x3F2B30u);
    ctx->pc = 0x3F2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2B28u;
    // 0x3f2b2c: 0x26055480  addiu       $a1, $s0, 0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 21632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F2B28u, 0x3F2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2B30u;
label_3f2b30:
    // 0x3f2b30: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f2b34: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3f2b34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3f2b38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f2b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2b3c: 0x24c62020  addiu       $a2, $a2, 0x2020
    ctx->pc = 0x3f2b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8224));
    // 0x3f2b40: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3F2B40u;
    SET_GPR_U32(ctx, 31, 0x3F2B48u);
    ctx->pc = 0x3F2B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2B40u;
    // 0x3f2b44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3F2B40u, 0x3F2B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2B48u;
label_3f2b48:
    // 0x3f2b48: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f2b48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f2b4c: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f2b50: 0x3c056d6f  lui         $a1, 0x6D6F
    ctx->pc = 0x3f2b50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28015 << 16));
    // 0x3f2b54: 0xae0254e4  sw          $v0, 0x54E4($s0)
    ctx->pc = 0x3f2b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21732), GPR_U32(ctx, 2));
    // 0x3f2b58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f2b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2b5c: 0x24e72050  addiu       $a3, $a3, 0x2050
    ctx->pc = 0x3f2b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8272));
    // 0x3f2b60: 0x34a57665  ori         $a1, $a1, 0x7665
    ctx->pc = 0x3f2b60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30309);
    // 0x3f2b64: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F2B64u;
    SET_GPR_U32(ctx, 31, 0x3F2B6Cu);
    ctx->pc = 0x3F2B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2B64u;
    // 0x3f2b68: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F2B64u, 0x3F2B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2B6Cu;
label_3f2b6c:
    // 0x3f2b6c: 0xae02547c  sw          $v0, 0x547C($s0)
    ctx->pc = 0x3f2b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21628), GPR_U32(ctx, 2));
    // 0x3f2b70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F2B70u;
    {
        const bool branch_taken_0x3f2b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2B70u;
        // 0x3f2b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2b70) {
            ctx->pc = 0x3F2B7Cu;
            goto label_3f2b7c;
        }
    }
    ctx->pc = 0x3F2B78u;
label_3f2b78:
    // 0x3f2b78: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x3f2b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3f2b7c:
    // 0x3f2b7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f2b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f2b80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f2b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f2b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f2b88: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2B88u;
        // 0x3f2b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2B90u;
}
