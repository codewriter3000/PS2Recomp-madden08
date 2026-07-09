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

// Function: sub_003C5B38
// Address: 0x3c5b38 - 0x3c5c80
void sub_003C5B38_0x3c5b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C5B38_0x3c5b38");
#endif

    switch (ctx->pc) {
        case 0x3c5b38u: goto label_3c5b38;
        case 0x3c5b3cu: goto label_3c5b3c;
        case 0x3c5b40u: goto label_3c5b40;
        case 0x3c5b44u: goto label_3c5b44;
        case 0x3c5b48u: goto label_3c5b48;
        case 0x3c5b4cu: goto label_3c5b4c;
        case 0x3c5b50u: goto label_3c5b50;
        case 0x3c5b54u: goto label_3c5b54;
        case 0x3c5b58u: goto label_3c5b58;
        case 0x3c5b5cu: goto label_3c5b5c;
        case 0x3c5b60u: goto label_3c5b60;
        case 0x3c5b64u: goto label_3c5b64;
        case 0x3c5b68u: goto label_3c5b68;
        case 0x3c5b6cu: goto label_3c5b6c;
        case 0x3c5b70u: goto label_3c5b70;
        case 0x3c5b74u: goto label_3c5b74;
        case 0x3c5b78u: goto label_3c5b78;
        case 0x3c5b7cu: goto label_3c5b7c;
        case 0x3c5b80u: goto label_3c5b80;
        case 0x3c5b84u: goto label_3c5b84;
        case 0x3c5b88u: goto label_3c5b88;
        case 0x3c5b8cu: goto label_3c5b8c;
        case 0x3c5b90u: goto label_3c5b90;
        case 0x3c5b94u: goto label_3c5b94;
        case 0x3c5b98u: goto label_3c5b98;
        case 0x3c5b9cu: goto label_3c5b9c;
        case 0x3c5ba0u: goto label_3c5ba0;
        case 0x3c5ba4u: goto label_3c5ba4;
        case 0x3c5ba8u: goto label_3c5ba8;
        case 0x3c5bacu: goto label_3c5bac;
        case 0x3c5bb0u: goto label_3c5bb0;
        case 0x3c5bb4u: goto label_3c5bb4;
        case 0x3c5bb8u: goto label_3c5bb8;
        case 0x3c5bbcu: goto label_3c5bbc;
        case 0x3c5bc0u: goto label_3c5bc0;
        case 0x3c5bc4u: goto label_3c5bc4;
        case 0x3c5bc8u: goto label_3c5bc8;
        case 0x3c5bccu: goto label_3c5bcc;
        case 0x3c5bd0u: goto label_3c5bd0;
        case 0x3c5bd4u: goto label_3c5bd4;
        case 0x3c5bd8u: goto label_3c5bd8;
        case 0x3c5bdcu: goto label_3c5bdc;
        case 0x3c5be0u: goto label_3c5be0;
        case 0x3c5be4u: goto label_3c5be4;
        case 0x3c5be8u: goto label_3c5be8;
        case 0x3c5becu: goto label_3c5bec;
        case 0x3c5bf0u: goto label_3c5bf0;
        case 0x3c5bf4u: goto label_3c5bf4;
        case 0x3c5bf8u: goto label_3c5bf8;
        case 0x3c5bfcu: goto label_3c5bfc;
        case 0x3c5c00u: goto label_3c5c00;
        case 0x3c5c04u: goto label_3c5c04;
        case 0x3c5c08u: goto label_3c5c08;
        case 0x3c5c0cu: goto label_3c5c0c;
        case 0x3c5c10u: goto label_3c5c10;
        case 0x3c5c14u: goto label_3c5c14;
        case 0x3c5c18u: goto label_3c5c18;
        case 0x3c5c1cu: goto label_3c5c1c;
        case 0x3c5c20u: goto label_3c5c20;
        case 0x3c5c24u: goto label_3c5c24;
        case 0x3c5c28u: goto label_3c5c28;
        case 0x3c5c2cu: goto label_3c5c2c;
        case 0x3c5c30u: goto label_3c5c30;
        case 0x3c5c34u: goto label_3c5c34;
        case 0x3c5c38u: goto label_3c5c38;
        case 0x3c5c3cu: goto label_3c5c3c;
        case 0x3c5c40u: goto label_3c5c40;
        case 0x3c5c44u: goto label_3c5c44;
        case 0x3c5c48u: goto label_3c5c48;
        case 0x3c5c4cu: goto label_3c5c4c;
        case 0x3c5c50u: goto label_3c5c50;
        case 0x3c5c54u: goto label_3c5c54;
        case 0x3c5c58u: goto label_3c5c58;
        case 0x3c5c5cu: goto label_3c5c5c;
        case 0x3c5c60u: goto label_3c5c60;
        case 0x3c5c64u: goto label_3c5c64;
        case 0x3c5c68u: goto label_3c5c68;
        case 0x3c5c6cu: goto label_3c5c6c;
        case 0x3c5c70u: goto label_3c5c70;
        case 0x3c5c74u: goto label_3c5c74;
        case 0x3c5c78u: goto label_3c5c78;
        case 0x3c5c7cu: goto label_3c5c7c;
        default: break;
    }

    ctx->pc = 0x3c5b38u;

label_3c5b38:
    // 0x3c5b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c5b3c:
    // 0x3c5b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c5b40:
    // 0x3c5b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c5b44:
    // 0x3c5b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5b48:
    // 0x3c5b48: 0xc115cd0  jal         func_457340
label_3c5b4c:
    if (ctx->pc == 0x3C5B4Cu) {
        ctx->pc = 0x3C5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5B48u;
        // 0x3c5b4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5B50u;
        goto label_3c5b50;
    }
    ctx->pc = 0x3C5B48u;
    SET_GPR_U32(ctx, 31, 0x3C5B50u);
    ctx->pc = 0x3C5B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5B48u;
    // 0x3c5b4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C5B48u, 0x3C5B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5B50u;
label_3c5b50:
    // 0x3c5b50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3c5b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c5b54:
    // 0x3c5b54: 0xc11714a  jal         func_45C528
label_3c5b58:
    if (ctx->pc == 0x3C5B58u) {
        ctx->pc = 0x3C5B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5B54u;
        // 0x3c5b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5B5Cu;
        goto label_3c5b5c;
    }
    ctx->pc = 0x3C5B54u;
    SET_GPR_U32(ctx, 31, 0x3C5B5Cu);
    ctx->pc = 0x3C5B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5B54u;
    // 0x3c5b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3C5B54u, 0x3C5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5B5Cu;
label_3c5b5c:
    // 0x3c5b5c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c5b60:
    // 0x3c5b60: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5b64:
    // 0x3c5b64: 0x24633398  addiu       $v1, $v1, 0x3398
    ctx->pc = 0x3c5b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13208));
label_3c5b68:
    // 0x3c5b68: 0x244233c0  addiu       $v0, $v0, 0x33C0
    ctx->pc = 0x3c5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13248));
label_3c5b6c:
    // 0x3c5b6c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c5b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c5b70:
    // 0x3c5b70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c5b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5b74:
    // 0x3c5b74: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c5b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3c5b78:
    // 0x3c5b78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3c5b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3c5b7c:
    // 0x3c5b7c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3c5b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3c5b80:
    // 0x3c5b80: 0xaf904b38  sw          $s0, 0x4B38($gp)
    ctx->pc = 0x3c5b80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19256), GPR_U32(ctx, 16));
label_3c5b84:
    // 0x3c5b84: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3c5b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c5b88:
    // 0x3c5b88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c5b8c:
    // 0x3c5b8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c5b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c5b90:
    // 0x3c5b90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c5b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c5b94:
    // 0x3c5b94: 0x60f809  jalr        $v1
label_3c5b98:
    if (ctx->pc == 0x3C5B98u) {
        ctx->pc = 0x3C5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5B94u;
        // 0x3c5b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5B9Cu;
        goto label_3c5b9c;
    }
    ctx->pc = 0x3C5B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C5B9Cu);
        ctx->pc = 0x3C5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5B94u;
        // 0x3c5b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5B94u, 0x3C5B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5B9Cu;
label_3c5b9c:
    // 0x3c5b9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c5b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c5ba0:
    // 0x3c5ba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5ba4:
    // 0x3c5ba4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5ba8:
    // 0x3c5ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5bac:
    // 0x3c5bac: 0x3e00008  jr          $ra
label_3c5bb0:
    if (ctx->pc == 0x3C5BB0u) {
        ctx->pc = 0x3C5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5BACu;
        // 0x3c5bb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5BB4u;
        goto label_3c5bb4;
    }
    ctx->pc = 0x3C5BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5BACu;
        // 0x3c5bb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5BB4u;
label_3c5bb4:
    // 0x3c5bb4: 0x0  nop
    ctx->pc = 0x3c5bb4u;
    // NOP
label_3c5bb8:
    // 0x3c5bb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c5bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c5bbc:
    // 0x3c5bbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5bc0:
    // 0x3c5bc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c5bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c5bc4:
    // 0x3c5bc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c5bc8:
    // 0x3c5bc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c5bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c5bcc:
    // 0x3c5bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c5bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5bd0:
    // 0x3c5bd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c5bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c5bd4:
    // 0x3c5bd4: 0x24423398  addiu       $v0, $v0, 0x3398
    ctx->pc = 0x3c5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13208));
label_3c5bd8:
    // 0x3c5bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5bdc:
    // 0x3c5bdc: 0x246333c0  addiu       $v1, $v1, 0x33C0
    ctx->pc = 0x3c5bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13248));
label_3c5be0:
    // 0x3c5be0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c5be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c5be4:
    // 0x3c5be4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3c5be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c5be8:
    // 0x3c5be8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3c5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3c5bec:
    // 0x3c5bec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c5becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c5bf0:
    // 0x3c5bf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c5bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5bf4:
    // 0x3c5bf4: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3c5bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c5bf8:
    // 0x3c5bf8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c5bfc:
    // 0x3c5bfc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c5bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c5c00:
    // 0x3c5c00: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c5c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c5c04:
    // 0x3c5c04: 0x60f809  jalr        $v1
label_3c5c08:
    if (ctx->pc == 0x3C5C08u) {
        ctx->pc = 0x3C5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C04u;
        // 0x3c5c08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C0Cu;
        goto label_3c5c0c;
    }
    ctx->pc = 0x3C5C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C5C0Cu);
        ctx->pc = 0x3C5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C04u;
        // 0x3c5c08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5C04u, 0x3C5C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5C0Cu;
label_3c5c0c:
    // 0x3c5c0c: 0xaf804b38  sw          $zero, 0x4B38($gp)
    ctx->pc = 0x3c5c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19256), GPR_U32(ctx, 0));
label_3c5c10:
    // 0x3c5c10: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3c5c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3c5c14:
    // 0x3c5c14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c5c18:
    if (ctx->pc == 0x3C5C18u) {
        ctx->pc = 0x3C5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C14u;
        // 0x3c5c18: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C1Cu;
        goto label_3c5c1c;
    }
    ctx->pc = 0x3C5C14u;
    {
        const bool branch_taken_0x3c5c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c5c14) {
            ctx->pc = 0x3C5C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5C14u;
            // 0x3c5c18: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5C28u;
            goto label_3c5c28;
        }
    }
    ctx->pc = 0x3C5C1Cu;
label_3c5c1c:
    // 0x3c5c1c: 0xc115d3c  jal         func_4574F0
label_3c5c20:
    if (ctx->pc == 0x3C5C20u) {
        ctx->pc = 0x3C5C24u;
        goto label_3c5c24;
    }
    ctx->pc = 0x3C5C1Cu;
    SET_GPR_U32(ctx, 31, 0x3C5C24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C5C1Cu, 0x3C5C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C24u;
label_3c5c24:
    // 0x3c5c24: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c5c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5c28:
    // 0x3c5c28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c5c2c:
    if (ctx->pc == 0x3C5C2Cu) {
        ctx->pc = 0x3C5C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C28u;
        // 0x3c5c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C30u;
        goto label_3c5c30;
    }
    ctx->pc = 0x3C5C28u;
    {
        const bool branch_taken_0x3c5c28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c5c28) {
            ctx->pc = 0x3C5C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5C28u;
            // 0x3c5c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5C3Cu;
            goto label_3c5c3c;
        }
    }
    ctx->pc = 0x3C5C30u;
label_3c5c30:
    // 0x3c5c30: 0xc115d3c  jal         func_4574F0
label_3c5c34:
    if (ctx->pc == 0x3C5C34u) {
        ctx->pc = 0x3C5C38u;
        goto label_3c5c38;
    }
    ctx->pc = 0x3C5C30u;
    SET_GPR_U32(ctx, 31, 0x3C5C38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C5C30u, 0x3C5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C38u;
label_3c5c38:
    // 0x3c5c38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5c3c:
    // 0x3c5c3c: 0xc117150  jal         func_45C540
label_3c5c40:
    if (ctx->pc == 0x3C5C40u) {
        ctx->pc = 0x3C5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C3Cu;
        // 0x3c5c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C44u;
        goto label_3c5c44;
    }
    ctx->pc = 0x3C5C3Cu;
    SET_GPR_U32(ctx, 31, 0x3C5C44u);
    ctx->pc = 0x3C5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5C3Cu;
    // 0x3c5c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3C5C3Cu, 0x3C5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C44u;
label_3c5c44:
    // 0x3c5c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c5c48:
    // 0x3c5c48: 0xc115cda  jal         func_457368
label_3c5c4c:
    if (ctx->pc == 0x3C5C4Cu) {
        ctx->pc = 0x3C5C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C48u;
        // 0x3c5c4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C50u;
        goto label_3c5c50;
    }
    ctx->pc = 0x3C5C48u;
    SET_GPR_U32(ctx, 31, 0x3C5C50u);
    ctx->pc = 0x3C5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5C48u;
    // 0x3c5c4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C5C48u, 0x3C5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C50u;
label_3c5c50:
    // 0x3c5c50: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3c5c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3c5c54:
    // 0x3c5c54: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c5c58:
    if (ctx->pc == 0x3C5C58u) {
        ctx->pc = 0x3C5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C54u;
        // 0x3c5c58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C5Cu;
        goto label_3c5c5c;
    }
    ctx->pc = 0x3C5C54u;
    {
        const bool branch_taken_0x3c5c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c5c54) {
            ctx->pc = 0x3C5C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5C54u;
            // 0x3c5c58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5C68u;
            goto label_3c5c68;
        }
    }
    ctx->pc = 0x3C5C5Cu;
label_3c5c5c:
    // 0x3c5c5c: 0xc115cfa  jal         func_4573E8
label_3c5c60:
    if (ctx->pc == 0x3C5C60u) {
        ctx->pc = 0x3C5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C5Cu;
        // 0x3c5c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C64u;
        goto label_3c5c64;
    }
    ctx->pc = 0x3C5C5Cu;
    SET_GPR_U32(ctx, 31, 0x3C5C64u);
    ctx->pc = 0x3C5C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5C5Cu;
    // 0x3c5c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5C5Cu, 0x3C5C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C64u;
label_3c5c64:
    // 0x3c5c64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c5c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c5c68:
    // 0x3c5c68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c5c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5c6c:
    // 0x3c5c6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c5c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5c70:
    // 0x3c5c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5c74:
    // 0x3c5c74: 0x3e00008  jr          $ra
label_3c5c78:
    if (ctx->pc == 0x3C5C78u) {
        ctx->pc = 0x3C5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C74u;
        // 0x3c5c78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5C7Cu;
        goto label_3c5c7c;
    }
    ctx->pc = 0x3C5C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5C74u;
        // 0x3c5c78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5C7Cu;
label_3c5c7c:
    // 0x3c5c7c: 0x0  nop
    ctx->pc = 0x3c5c7cu;
    // NOP
}
