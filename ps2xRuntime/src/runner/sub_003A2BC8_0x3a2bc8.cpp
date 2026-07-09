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

// Function: sub_003A2BC8
// Address: 0x3a2bc8 - 0x3a2e30
void sub_003A2BC8_0x3a2bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2BC8_0x3a2bc8");
#endif

    switch (ctx->pc) {
        case 0x3a2bc8u: goto label_3a2bc8;
        case 0x3a2bccu: goto label_3a2bcc;
        case 0x3a2bd0u: goto label_3a2bd0;
        case 0x3a2bd4u: goto label_3a2bd4;
        case 0x3a2bd8u: goto label_3a2bd8;
        case 0x3a2bdcu: goto label_3a2bdc;
        case 0x3a2be0u: goto label_3a2be0;
        case 0x3a2be4u: goto label_3a2be4;
        case 0x3a2be8u: goto label_3a2be8;
        case 0x3a2becu: goto label_3a2bec;
        case 0x3a2bf0u: goto label_3a2bf0;
        case 0x3a2bf4u: goto label_3a2bf4;
        case 0x3a2bf8u: goto label_3a2bf8;
        case 0x3a2bfcu: goto label_3a2bfc;
        case 0x3a2c00u: goto label_3a2c00;
        case 0x3a2c04u: goto label_3a2c04;
        case 0x3a2c08u: goto label_3a2c08;
        case 0x3a2c0cu: goto label_3a2c0c;
        case 0x3a2c10u: goto label_3a2c10;
        case 0x3a2c14u: goto label_3a2c14;
        case 0x3a2c18u: goto label_3a2c18;
        case 0x3a2c1cu: goto label_3a2c1c;
        case 0x3a2c20u: goto label_3a2c20;
        case 0x3a2c24u: goto label_3a2c24;
        case 0x3a2c28u: goto label_3a2c28;
        case 0x3a2c2cu: goto label_3a2c2c;
        case 0x3a2c30u: goto label_3a2c30;
        case 0x3a2c34u: goto label_3a2c34;
        case 0x3a2c38u: goto label_3a2c38;
        case 0x3a2c3cu: goto label_3a2c3c;
        case 0x3a2c40u: goto label_3a2c40;
        case 0x3a2c44u: goto label_3a2c44;
        case 0x3a2c48u: goto label_3a2c48;
        case 0x3a2c4cu: goto label_3a2c4c;
        case 0x3a2c50u: goto label_3a2c50;
        case 0x3a2c54u: goto label_3a2c54;
        case 0x3a2c58u: goto label_3a2c58;
        case 0x3a2c5cu: goto label_3a2c5c;
        case 0x3a2c60u: goto label_3a2c60;
        case 0x3a2c64u: goto label_3a2c64;
        case 0x3a2c68u: goto label_3a2c68;
        case 0x3a2c6cu: goto label_3a2c6c;
        case 0x3a2c70u: goto label_3a2c70;
        case 0x3a2c74u: goto label_3a2c74;
        case 0x3a2c78u: goto label_3a2c78;
        case 0x3a2c7cu: goto label_3a2c7c;
        case 0x3a2c80u: goto label_3a2c80;
        case 0x3a2c84u: goto label_3a2c84;
        case 0x3a2c88u: goto label_3a2c88;
        case 0x3a2c8cu: goto label_3a2c8c;
        case 0x3a2c90u: goto label_3a2c90;
        case 0x3a2c94u: goto label_3a2c94;
        case 0x3a2c98u: goto label_3a2c98;
        case 0x3a2c9cu: goto label_3a2c9c;
        case 0x3a2ca0u: goto label_3a2ca0;
        case 0x3a2ca4u: goto label_3a2ca4;
        case 0x3a2ca8u: goto label_3a2ca8;
        case 0x3a2cacu: goto label_3a2cac;
        case 0x3a2cb0u: goto label_3a2cb0;
        case 0x3a2cb4u: goto label_3a2cb4;
        case 0x3a2cb8u: goto label_3a2cb8;
        case 0x3a2cbcu: goto label_3a2cbc;
        case 0x3a2cc0u: goto label_3a2cc0;
        case 0x3a2cc4u: goto label_3a2cc4;
        case 0x3a2cc8u: goto label_3a2cc8;
        case 0x3a2cccu: goto label_3a2ccc;
        case 0x3a2cd0u: goto label_3a2cd0;
        case 0x3a2cd4u: goto label_3a2cd4;
        case 0x3a2cd8u: goto label_3a2cd8;
        case 0x3a2cdcu: goto label_3a2cdc;
        case 0x3a2ce0u: goto label_3a2ce0;
        case 0x3a2ce4u: goto label_3a2ce4;
        case 0x3a2ce8u: goto label_3a2ce8;
        case 0x3a2cecu: goto label_3a2cec;
        case 0x3a2cf0u: goto label_3a2cf0;
        case 0x3a2cf4u: goto label_3a2cf4;
        case 0x3a2cf8u: goto label_3a2cf8;
        case 0x3a2cfcu: goto label_3a2cfc;
        case 0x3a2d00u: goto label_3a2d00;
        case 0x3a2d04u: goto label_3a2d04;
        case 0x3a2d08u: goto label_3a2d08;
        case 0x3a2d0cu: goto label_3a2d0c;
        case 0x3a2d10u: goto label_3a2d10;
        case 0x3a2d14u: goto label_3a2d14;
        case 0x3a2d18u: goto label_3a2d18;
        case 0x3a2d1cu: goto label_3a2d1c;
        case 0x3a2d20u: goto label_3a2d20;
        case 0x3a2d24u: goto label_3a2d24;
        case 0x3a2d28u: goto label_3a2d28;
        case 0x3a2d2cu: goto label_3a2d2c;
        case 0x3a2d30u: goto label_3a2d30;
        case 0x3a2d34u: goto label_3a2d34;
        case 0x3a2d38u: goto label_3a2d38;
        case 0x3a2d3cu: goto label_3a2d3c;
        case 0x3a2d40u: goto label_3a2d40;
        case 0x3a2d44u: goto label_3a2d44;
        case 0x3a2d48u: goto label_3a2d48;
        case 0x3a2d4cu: goto label_3a2d4c;
        case 0x3a2d50u: goto label_3a2d50;
        case 0x3a2d54u: goto label_3a2d54;
        case 0x3a2d58u: goto label_3a2d58;
        case 0x3a2d5cu: goto label_3a2d5c;
        case 0x3a2d60u: goto label_3a2d60;
        case 0x3a2d64u: goto label_3a2d64;
        case 0x3a2d68u: goto label_3a2d68;
        case 0x3a2d6cu: goto label_3a2d6c;
        case 0x3a2d70u: goto label_3a2d70;
        case 0x3a2d74u: goto label_3a2d74;
        case 0x3a2d78u: goto label_3a2d78;
        case 0x3a2d7cu: goto label_3a2d7c;
        case 0x3a2d80u: goto label_3a2d80;
        case 0x3a2d84u: goto label_3a2d84;
        case 0x3a2d88u: goto label_3a2d88;
        case 0x3a2d8cu: goto label_3a2d8c;
        case 0x3a2d90u: goto label_3a2d90;
        case 0x3a2d94u: goto label_3a2d94;
        case 0x3a2d98u: goto label_3a2d98;
        case 0x3a2d9cu: goto label_3a2d9c;
        case 0x3a2da0u: goto label_3a2da0;
        case 0x3a2da4u: goto label_3a2da4;
        case 0x3a2da8u: goto label_3a2da8;
        case 0x3a2dacu: goto label_3a2dac;
        case 0x3a2db0u: goto label_3a2db0;
        case 0x3a2db4u: goto label_3a2db4;
        case 0x3a2db8u: goto label_3a2db8;
        case 0x3a2dbcu: goto label_3a2dbc;
        case 0x3a2dc0u: goto label_3a2dc0;
        case 0x3a2dc4u: goto label_3a2dc4;
        case 0x3a2dc8u: goto label_3a2dc8;
        case 0x3a2dccu: goto label_3a2dcc;
        case 0x3a2dd0u: goto label_3a2dd0;
        case 0x3a2dd4u: goto label_3a2dd4;
        case 0x3a2dd8u: goto label_3a2dd8;
        case 0x3a2ddcu: goto label_3a2ddc;
        case 0x3a2de0u: goto label_3a2de0;
        case 0x3a2de4u: goto label_3a2de4;
        case 0x3a2de8u: goto label_3a2de8;
        case 0x3a2decu: goto label_3a2dec;
        case 0x3a2df0u: goto label_3a2df0;
        case 0x3a2df4u: goto label_3a2df4;
        case 0x3a2df8u: goto label_3a2df8;
        case 0x3a2dfcu: goto label_3a2dfc;
        case 0x3a2e00u: goto label_3a2e00;
        case 0x3a2e04u: goto label_3a2e04;
        case 0x3a2e08u: goto label_3a2e08;
        case 0x3a2e0cu: goto label_3a2e0c;
        case 0x3a2e10u: goto label_3a2e10;
        case 0x3a2e14u: goto label_3a2e14;
        case 0x3a2e18u: goto label_3a2e18;
        case 0x3a2e1cu: goto label_3a2e1c;
        case 0x3a2e20u: goto label_3a2e20;
        case 0x3a2e24u: goto label_3a2e24;
        case 0x3a2e28u: goto label_3a2e28;
        case 0x3a2e2cu: goto label_3a2e2c;
        default: break;
    }

    ctx->pc = 0x3a2bc8u;

label_3a2bc8:
    // 0x3a2bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2bcc:
    // 0x3a2bcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2bd0:
    // 0x3a2bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2bd4:
    // 0x3a2bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a2bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a2bd8:
    // 0x3a2bd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2bdc:
    // 0x3a2bdc: 0xc0e3d18  jal         func_38F460
label_3a2be0:
    if (ctx->pc == 0x3A2BE0u) {
        ctx->pc = 0x3A2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BDCu;
        // 0x3a2be0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2BE4u;
        goto label_3a2be4;
    }
    ctx->pc = 0x3A2BDCu;
    SET_GPR_U32(ctx, 31, 0x3A2BE4u);
    ctx->pc = 0x3A2BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2BDCu;
    // 0x3a2be0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A2BDCu, 0x3A2BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BE4u;
label_3a2be4:
    // 0x3a2be4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a2be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a2be8:
    // 0x3a2be8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a2bec:
    if (ctx->pc == 0x3A2BECu) {
        ctx->pc = 0x3A2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BE8u;
        // 0x3a2bec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2BF0u;
        goto label_3a2bf0;
    }
    ctx->pc = 0x3A2BE8u;
    {
        const bool branch_taken_0x3a2be8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BE8u;
        // 0x3a2bec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2be8) {
            ctx->pc = 0x3A2C04u;
            goto label_3a2c04;
        }
    }
    ctx->pc = 0x3A2BF0u;
label_3a2bf0:
    // 0x3a2bf0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a2bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a2bf4:
    // 0x3a2bf4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a2bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a2bf8:
    // 0x3a2bf8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a2bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a2bfc:
    // 0x3a2bfc: 0x60f809  jalr        $v1
label_3a2c00:
    if (ctx->pc == 0x3A2C00u) {
        ctx->pc = 0x3A2C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BFCu;
        // 0x3a2c00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C04u;
        goto label_3a2c04;
    }
    ctx->pc = 0x3A2BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A2C04u);
        ctx->pc = 0x3A2C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BFCu;
        // 0x3a2c00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2BFCu, 0x3A2C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2C04u;
label_3a2c04:
    // 0x3a2c04: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3a2c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3a2c08:
    // 0x3a2c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2c0c:
    // 0x3a2c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2c10:
    // 0x3a2c10: 0x3e00008  jr          $ra
label_3a2c14:
    if (ctx->pc == 0x3A2C14u) {
        ctx->pc = 0x3A2C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C10u;
        // 0x3a2c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C18u;
        goto label_3a2c18;
    }
    ctx->pc = 0x3A2C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C10u;
        // 0x3a2c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2C18u;
label_3a2c18:
    // 0x3a2c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2c1c:
    // 0x3a2c1c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a2c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a2c20:
    // 0x3a2c20: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a2c24:
    // 0x3a2c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2c28:
    // 0x3a2c28: 0xaf823fc8  sw          $v0, 0x3FC8($gp)
    ctx->pc = 0x3a2c28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16328), GPR_U32(ctx, 2));
label_3a2c2c:
    // 0x3a2c2c: 0xc0e9538  jal         func_3A54E0
label_3a2c30:
    if (ctx->pc == 0x3A2C30u) {
        ctx->pc = 0x3A2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C2Cu;
        // 0x3a2c30: 0x24a56000  addiu       $a1, $a1, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C34u;
        goto label_3a2c34;
    }
    ctx->pc = 0x3A2C2Cu;
    SET_GPR_U32(ctx, 31, 0x3A2C34u);
    ctx->pc = 0x3A2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C2Cu;
    // 0x3a2c30: 0x24a56000  addiu       $a1, $a1, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A2C2Cu, 0x3A2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C34u;
label_3a2c34:
    // 0x3a2c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2c38:
    // 0x3a2c38: 0x3e00008  jr          $ra
label_3a2c3c:
    if (ctx->pc == 0x3A2C3Cu) {
        ctx->pc = 0x3A2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C38u;
        // 0x3a2c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C40u;
        goto label_3a2c40;
    }
    ctx->pc = 0x3A2C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C38u;
        // 0x3a2c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2C40u;
label_3a2c40:
    // 0x3a2c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2c44:
    // 0x3a2c44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2c48:
    // 0x3a2c48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2c4c:
    // 0x3a2c4c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a2c50:
    if (ctx->pc == 0x3A2C50u) {
        ctx->pc = 0x3A2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C4Cu;
        // 0x3a2c50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C54u;
        goto label_3a2c54;
    }
    ctx->pc = 0x3A2C4Cu;
    {
        const bool branch_taken_0x3a2c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C4Cu;
        // 0x3a2c50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2c4c) {
            ctx->pc = 0x3A2C8Cu;
            goto label_3a2c8c;
        }
    }
    ctx->pc = 0x3A2C54u;
label_3a2c54:
    // 0x3a2c54: 0xc117170  jal         func_45C5C0
label_3a2c58:
    if (ctx->pc == 0x3A2C58u) {
        ctx->pc = 0x3A2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C54u;
        // 0x3a2c58: 0x8f903fc8  lw          $s0, 0x3FC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C5Cu;
        goto label_3a2c5c;
    }
    ctx->pc = 0x3A2C54u;
    SET_GPR_U32(ctx, 31, 0x3A2C5Cu);
    ctx->pc = 0x3A2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C54u;
    // 0x3a2c58: 0x8f903fc8  lw          $s0, 0x3FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A2C54u, 0x3A2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C5Cu;
label_3a2c5c:
    // 0x3a2c5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a2c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2c60:
    // 0x3a2c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a2c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a2c64:
    // 0x3a2c64: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3a2c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3a2c68:
    // 0x3a2c68: 0xc115ce6  jal         func_457398
label_3a2c6c:
    if (ctx->pc == 0x3A2C6Cu) {
        ctx->pc = 0x3A2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C68u;
        // 0x3a2c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C70u;
        goto label_3a2c70;
    }
    ctx->pc = 0x3A2C68u;
    SET_GPR_U32(ctx, 31, 0x3A2C70u);
    ctx->pc = 0x3A2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C68u;
    // 0x3a2c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A2C68u, 0x3A2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C70u;
label_3a2c70:
    // 0x3a2c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2c74:
    // 0x3a2c74: 0xc0e462e  jal         func_3918B8
label_3a2c78:
    if (ctx->pc == 0x3A2C78u) {
        ctx->pc = 0x3A2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C74u;
        // 0x3a2c78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C7Cu;
        goto label_3a2c7c;
    }
    ctx->pc = 0x3A2C74u;
    SET_GPR_U32(ctx, 31, 0x3A2C7Cu);
    ctx->pc = 0x3A2C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C74u;
    // 0x3a2c78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3918B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3918B8u, 0x3A2C74u, 0x3A2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C7Cu;
label_3a2c7c:
    // 0x3a2c7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2c80:
    // 0x3a2c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2c84:
    // 0x3a2c84: 0xc0e3d10  jal         func_38F440
label_3a2c88:
    if (ctx->pc == 0x3A2C88u) {
        ctx->pc = 0x3A2C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C84u;
        // 0x3a2c88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2C8Cu;
        goto label_3a2c8c;
    }
    ctx->pc = 0x3A2C84u;
    SET_GPR_U32(ctx, 31, 0x3A2C8Cu);
    ctx->pc = 0x3A2C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C84u;
    // 0x3a2c88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A2C84u, 0x3A2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C8Cu;
label_3a2c8c:
    // 0x3a2c8c: 0xc0e94f0  jal         func_3A53C0
label_3a2c90:
    if (ctx->pc == 0x3A2C90u) {
        ctx->pc = 0x3A2C94u;
        goto label_3a2c94;
    }
    ctx->pc = 0x3A2C8Cu;
    SET_GPR_U32(ctx, 31, 0x3A2C94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2C8Cu, 0x3A2C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C94u;
label_3a2c94:
    // 0x3a2c94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2c98:
    // 0x3a2c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2c9c:
    // 0x3a2c9c: 0x3e00008  jr          $ra
label_3a2ca0:
    if (ctx->pc == 0x3A2CA0u) {
        ctx->pc = 0x3A2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C9Cu;
        // 0x3a2ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CA4u;
        goto label_3a2ca4;
    }
    ctx->pc = 0x3A2C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C9Cu;
        // 0x3a2ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2CA4u;
label_3a2ca4:
    // 0x3a2ca4: 0x0  nop
    ctx->pc = 0x3a2ca4u;
    // NOP
label_3a2ca8:
    // 0x3a2ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2cac:
    // 0x3a2cac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2cb0:
    // 0x3a2cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a2cb4:
    if (ctx->pc == 0x3A2CB4u) {
        ctx->pc = 0x3A2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CB0u;
        // 0x3a2cb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CB8u;
        goto label_3a2cb8;
    }
    ctx->pc = 0x3A2CB0u;
    {
        const bool branch_taken_0x3a2cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CB0u;
        // 0x3a2cb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2cb0) {
            ctx->pc = 0x3A2CC0u;
            goto label_3a2cc0;
        }
    }
    ctx->pc = 0x3A2CB8u;
label_3a2cb8:
    // 0x3a2cb8: 0xc0e8af2  jal         func_3A2BC8
label_3a2cbc:
    if (ctx->pc == 0x3A2CBCu) {
        ctx->pc = 0x3A2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CB8u;
        // 0x3a2cbc: 0x8f843fc8  lw          $a0, 0x3FC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CC0u;
        goto label_3a2cc0;
    }
    ctx->pc = 0x3A2CB8u;
    SET_GPR_U32(ctx, 31, 0x3A2CC0u);
    ctx->pc = 0x3A2CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CB8u;
    // 0x3a2cbc: 0x8f843fc8  lw          $a0, 0x3FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2BC8u;
    goto label_3a2bc8;
    ctx->pc = 0x3A2CC0u;
label_3a2cc0:
    // 0x3a2cc0: 0xc0e94f0  jal         func_3A53C0
label_3a2cc4:
    if (ctx->pc == 0x3A2CC4u) {
        ctx->pc = 0x3A2CC8u;
        goto label_3a2cc8;
    }
    ctx->pc = 0x3A2CC0u;
    SET_GPR_U32(ctx, 31, 0x3A2CC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2CC0u, 0x3A2CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2CC8u;
label_3a2cc8:
    // 0x3a2cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2ccc:
    // 0x3a2ccc: 0x3e00008  jr          $ra
label_3a2cd0:
    if (ctx->pc == 0x3A2CD0u) {
        ctx->pc = 0x3A2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CCCu;
        // 0x3a2cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CD4u;
        goto label_3a2cd4;
    }
    ctx->pc = 0x3A2CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CCCu;
        // 0x3a2cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2CD4u;
label_3a2cd4:
    // 0x3a2cd4: 0x0  nop
    ctx->pc = 0x3a2cd4u;
    // NOP
label_3a2cd8:
    // 0x3a2cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2cdc:
    // 0x3a2cdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2ce0:
    // 0x3a2ce0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2ce4:
    if (ctx->pc == 0x3A2CE4u) {
        ctx->pc = 0x3A2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CE0u;
        // 0x3a2ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CE8u;
        goto label_3a2ce8;
    }
    ctx->pc = 0x3A2CE0u;
    {
        const bool branch_taken_0x3a2ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CE0u;
        // 0x3a2ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2ce0) {
            ctx->pc = 0x3A2D00u;
            goto label_3a2d00;
        }
    }
    ctx->pc = 0x3A2CE8u;
label_3a2ce8:
    // 0x3a2ce8: 0xc0e94d2  jal         func_3A5348
label_3a2cec:
    if (ctx->pc == 0x3A2CECu) {
        ctx->pc = 0x3A2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CE8u;
        // 0x3a2cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2CF0u;
        goto label_3a2cf0;
    }
    ctx->pc = 0x3A2CE8u;
    SET_GPR_U32(ctx, 31, 0x3A2CF0u);
    ctx->pc = 0x3A2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CE8u;
    // 0x3a2cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2CE8u, 0x3A2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2CF0u;
label_3a2cf0:
    // 0x3a2cf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2cf4:
    // 0x3a2cf4: 0x8f823fc8  lw          $v0, 0x3FC8($gp)
    ctx->pc = 0x3a2cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
label_3a2cf8:
    // 0x3a2cf8: 0xc0e466e  jal         func_3919B8
label_3a2cfc:
    if (ctx->pc == 0x3A2CFCu) {
        ctx->pc = 0x3A2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CF8u;
        // 0x3a2cfc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D00u;
        goto label_3a2d00;
    }
    ctx->pc = 0x3A2CF8u;
    SET_GPR_U32(ctx, 31, 0x3A2D00u);
    ctx->pc = 0x3A2CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CF8u;
    // 0x3a2cfc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3919B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3919B8u, 0x3A2CF8u, 0x3A2D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D00u;
label_3a2d00:
    // 0x3a2d00: 0xc0e94f0  jal         func_3A53C0
label_3a2d04:
    if (ctx->pc == 0x3A2D04u) {
        ctx->pc = 0x3A2D08u;
        goto label_3a2d08;
    }
    ctx->pc = 0x3A2D00u;
    SET_GPR_U32(ctx, 31, 0x3A2D08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2D00u, 0x3A2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D08u;
label_3a2d08:
    // 0x3a2d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2d0c:
    // 0x3a2d0c: 0x3e00008  jr          $ra
label_3a2d10:
    if (ctx->pc == 0x3A2D10u) {
        ctx->pc = 0x3A2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D0Cu;
        // 0x3a2d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D14u;
        goto label_3a2d14;
    }
    ctx->pc = 0x3A2D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D0Cu;
        // 0x3a2d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2D14u;
label_3a2d14:
    // 0x3a2d14: 0x0  nop
    ctx->pc = 0x3a2d14u;
    // NOP
label_3a2d18:
    // 0x3a2d18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a2d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3a2d1c:
    // 0x3a2d1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2d20:
    // 0x3a2d20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a2d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3a2d24:
    // 0x3a2d24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a2d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3a2d28:
    // 0x3a2d28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a2d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3a2d2c:
    // 0x3a2d2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a2d30:
    if (ctx->pc == 0x3A2D30u) {
        ctx->pc = 0x3A2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D2Cu;
        // 0x3a2d30: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D34u;
        goto label_3a2d34;
    }
    ctx->pc = 0x3A2D2Cu;
    {
        const bool branch_taken_0x3a2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D2Cu;
        // 0x3a2d30: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d2c) {
            ctx->pc = 0x3A2D44u;
            goto label_3a2d44;
        }
    }
    ctx->pc = 0x3A2D34u;
label_3a2d34:
    // 0x3a2d34: 0xc0e94f0  jal         func_3A53C0
label_3a2d38:
    if (ctx->pc == 0x3A2D38u) {
        ctx->pc = 0x3A2D3Cu;
        goto label_3a2d3c;
    }
    ctx->pc = 0x3A2D34u;
    SET_GPR_U32(ctx, 31, 0x3A2D3Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2D34u, 0x3A2D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D3Cu;
label_3a2d3c:
    // 0x3a2d3c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3a2d40:
    if (ctx->pc == 0x3A2D40u) {
        ctx->pc = 0x3A2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D3Cu;
        // 0x3a2d40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D44u;
        goto label_3a2d44;
    }
    ctx->pc = 0x3A2D3Cu;
    {
        const bool branch_taken_0x3a2d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D3Cu;
        // 0x3a2d40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d3c) {
            ctx->pc = 0x3A2DA8u;
            goto label_3a2da8;
        }
    }
    ctx->pc = 0x3A2D44u;
label_3a2d44:
    // 0x3a2d44: 0x8f923fc8  lw          $s2, 0x3FC8($gp)
    ctx->pc = 0x3a2d44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
label_3a2d48:
    // 0x3a2d48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a2d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a2d4c:
    // 0x3a2d4c: 0xc0e468a  jal         func_391A28
label_3a2d50:
    if (ctx->pc == 0x3A2D50u) {
        ctx->pc = 0x3A2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D4Cu;
        // 0x3a2d50: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D54u;
        goto label_3a2d54;
    }
    ctx->pc = 0x3A2D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A2D54u);
    ctx->pc = 0x3A2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D4Cu;
    // 0x3a2d50: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A28u, 0x3A2D4Cu, 0x3A2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D54u;
label_3a2d54:
    // 0x3a2d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a2d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2d58:
    // 0x3a2d58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a2d5c:
    // 0x3a2d5c: 0xc0eafda  jal         func_3ABF68
label_3a2d60:
    if (ctx->pc == 0x3A2D60u) {
        ctx->pc = 0x3A2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D5Cu;
        // 0x3a2d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D64u;
        goto label_3a2d64;
    }
    ctx->pc = 0x3A2D5Cu;
    SET_GPR_U32(ctx, 31, 0x3A2D64u);
    ctx->pc = 0x3A2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D5Cu;
    // 0x3a2d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A2D5Cu, 0x3A2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D64u;
label_3a2d64:
    // 0x3a2d64: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
label_3a2d68:
    if (ctx->pc == 0x3A2D68u) {
        ctx->pc = 0x3A2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D64u;
        // 0x3a2d68: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D6Cu;
        goto label_3a2d6c;
    }
    ctx->pc = 0x3A2D64u;
    {
        const bool branch_taken_0x3a2d64 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x3A2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D64u;
        // 0x3a2d68: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2d64) {
            ctx->pc = 0x3A2DA0u;
            goto label_3a2da0;
        }
    }
    ctx->pc = 0x3A2D6Cu;
label_3a2d6c:
    // 0x3a2d6c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3a2d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3a2d70:
    // 0x3a2d70: 0xc0e4690  jal         func_391A40
label_3a2d74:
    if (ctx->pc == 0x3A2D74u) {
        ctx->pc = 0x3A2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D70u;
        // 0x3a2d74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D78u;
        goto label_3a2d78;
    }
    ctx->pc = 0x3A2D70u;
    SET_GPR_U32(ctx, 31, 0x3A2D78u);
    ctx->pc = 0x3A2D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D70u;
    // 0x3a2d74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A40u, 0x3A2D70u, 0x3A2D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D78u;
label_3a2d78:
    // 0x3a2d78: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3a2d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3a2d7c:
    // 0x3a2d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2d80:
    // 0x3a2d80: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a2d84:
    // 0x3a2d84: 0xc0eafe8  jal         func_3ABFA0
label_3a2d88:
    if (ctx->pc == 0x3A2D88u) {
        ctx->pc = 0x3A2D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D84u;
        // 0x3a2d88: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D8Cu;
        goto label_3a2d8c;
    }
    ctx->pc = 0x3A2D84u;
    SET_GPR_U32(ctx, 31, 0x3A2D8Cu);
    ctx->pc = 0x3A2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2D84u;
    // 0x3a2d88: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A2D84u, 0x3A2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D8Cu;
label_3a2d8c:
    // 0x3a2d8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a2d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a2d90:
    // 0x3a2d90: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3a2d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3a2d94:
    // 0x3a2d94: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_3a2d98:
    if (ctx->pc == 0x3A2D98u) {
        ctx->pc = 0x3A2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D94u;
        // 0x3a2d98: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2D9Cu;
        goto label_3a2d9c;
    }
    ctx->pc = 0x3A2D94u;
    {
        const bool branch_taken_0x3a2d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a2d94) {
            ctx->pc = 0x3A2D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A2D94u;
            // 0x3a2d98: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A2D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a2d70;
        }
    }
    ctx->pc = 0x3A2D9Cu;
label_3a2d9c:
    // 0x3a2d9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3a2d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2da0:
    // 0x3a2da0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a2da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a2da4:
    // 0x3a2da4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a2da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a2da8:
    // 0x3a2da8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a2da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a2dac:
    // 0x3a2dac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a2dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a2db0:
    // 0x3a2db0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a2db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3a2db4:
    // 0x3a2db4: 0x3e00008  jr          $ra
label_3a2db8:
    if (ctx->pc == 0x3A2DB8u) {
        ctx->pc = 0x3A2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DB4u;
        // 0x3a2db8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2DBCu;
        goto label_3a2dbc;
    }
    ctx->pc = 0x3A2DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DB4u;
        // 0x3a2db8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2DBCu;
label_3a2dbc:
    // 0x3a2dbc: 0x0  nop
    ctx->pc = 0x3a2dbcu;
    // NOP
label_3a2dc0:
    // 0x3a2dc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a2dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a2dc4:
    // 0x3a2dc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2dc8:
    // 0x3a2dc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a2dcc:
    // 0x3a2dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a2dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3a2dd0:
    // 0x3a2dd0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a2dd4:
    if (ctx->pc == 0x3A2DD4u) {
        ctx->pc = 0x3A2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DD0u;
        // 0x3a2dd4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2DD8u;
        goto label_3a2dd8;
    }
    ctx->pc = 0x3A2DD0u;
    {
        const bool branch_taken_0x3a2dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DD0u;
        // 0x3a2dd4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2dd0) {
            ctx->pc = 0x3A2E14u;
            goto label_3a2e14;
        }
    }
    ctx->pc = 0x3A2DD8u;
label_3a2dd8:
    // 0x3a2dd8: 0x8f913fc8  lw          $s1, 0x3FC8($gp)
    ctx->pc = 0x3a2dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
label_3a2ddc:
    // 0x3a2ddc: 0xc0e94b8  jal         func_3A52E0
label_3a2de0:
    if (ctx->pc == 0x3A2DE0u) {
        ctx->pc = 0x3A2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DDCu;
        // 0x3a2de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2DE4u;
        goto label_3a2de4;
    }
    ctx->pc = 0x3A2DDCu;
    SET_GPR_U32(ctx, 31, 0x3A2DE4u);
    ctx->pc = 0x3A2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DDCu;
    // 0x3a2de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2DDCu, 0x3A2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2DE4u;
label_3a2de4:
    // 0x3a2de4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2de8:
    // 0x3a2de8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a2de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a2dec:
    // 0x3a2dec: 0xc0e46ae  jal         func_391AB8
label_3a2df0:
    if (ctx->pc == 0x3A2DF0u) {
        ctx->pc = 0x3A2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DECu;
        // 0x3a2df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2DF4u;
        goto label_3a2df4;
    }
    ctx->pc = 0x3A2DECu;
    SET_GPR_U32(ctx, 31, 0x3A2DF4u);
    ctx->pc = 0x3A2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DECu;
    // 0x3a2df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391AB8u, 0x3A2DECu, 0x3A2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2DF4u;
label_3a2df4:
    // 0x3a2df4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a2df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a2df8:
    // 0x3a2df8: 0xc0e4690  jal         func_391A40
label_3a2dfc:
    if (ctx->pc == 0x3A2DFCu) {
        ctx->pc = 0x3A2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DF8u;
        // 0x3a2dfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E00u;
        goto label_3a2e00;
    }
    ctx->pc = 0x3A2DF8u;
    SET_GPR_U32(ctx, 31, 0x3A2E00u);
    ctx->pc = 0x3A2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DF8u;
    // 0x3a2dfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A40u, 0x3A2DF8u, 0x3A2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E00u;
label_3a2e00:
    // 0x3a2e00: 0xc0e9520  jal         func_3A5480
label_3a2e04:
    if (ctx->pc == 0x3A2E04u) {
        ctx->pc = 0x3A2E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E00u;
        // 0x3a2e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E08u;
        goto label_3a2e08;
    }
    ctx->pc = 0x3A2E00u;
    SET_GPR_U32(ctx, 31, 0x3A2E08u);
    ctx->pc = 0x3A2E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2E00u;
    // 0x3a2e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2E00u, 0x3A2E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E08u;
label_3a2e08:
    // 0x3a2e08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a2e08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2e0c:
    // 0x3a2e0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a2e10:
    if (ctx->pc == 0x3A2E10u) {
        ctx->pc = 0x3A2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E0Cu;
        // 0x3a2e10: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E14u;
        goto label_3a2e14;
    }
    ctx->pc = 0x3A2E0Cu;
    {
        const bool branch_taken_0x3a2e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E0Cu;
        // 0x3a2e10: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2e0c) {
            ctx->pc = 0x3A2E1Cu;
            goto label_3a2e1c;
        }
    }
    ctx->pc = 0x3A2E14u;
label_3a2e14:
    // 0x3a2e14: 0xc0e94f0  jal         func_3A53C0
label_3a2e18:
    if (ctx->pc == 0x3A2E18u) {
        ctx->pc = 0x3A2E1Cu;
        goto label_3a2e1c;
    }
    ctx->pc = 0x3A2E14u;
    SET_GPR_U32(ctx, 31, 0x3A2E1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2E14u, 0x3A2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E1Cu;
label_3a2e1c:
    // 0x3a2e1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a2e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a2e20:
    // 0x3a2e20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a2e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a2e24:
    // 0x3a2e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a2e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2e28:
    // 0x3a2e28: 0x3e00008  jr          $ra
label_3a2e2c:
    if (ctx->pc == 0x3A2E2Cu) {
        ctx->pc = 0x3A2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E28u;
        // 0x3a2e2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E30u;
        goto label_fallthrough_0x3a2e28;
    }
    ctx->pc = 0x3A2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E28u;
        // 0x3a2e2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a2e28:
    ctx->pc = 0x3A2E30u;
}
