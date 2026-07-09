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

// Function: sub_003C29D8
// Address: 0x3c29d8 - 0x3c2b10
void sub_003C29D8_0x3c29d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C29D8_0x3c29d8");
#endif

    switch (ctx->pc) {
        case 0x3c29d8u: goto label_3c29d8;
        case 0x3c29dcu: goto label_3c29dc;
        case 0x3c29e0u: goto label_3c29e0;
        case 0x3c29e4u: goto label_3c29e4;
        case 0x3c29e8u: goto label_3c29e8;
        case 0x3c29ecu: goto label_3c29ec;
        case 0x3c29f0u: goto label_3c29f0;
        case 0x3c29f4u: goto label_3c29f4;
        case 0x3c29f8u: goto label_3c29f8;
        case 0x3c29fcu: goto label_3c29fc;
        case 0x3c2a00u: goto label_3c2a00;
        case 0x3c2a04u: goto label_3c2a04;
        case 0x3c2a08u: goto label_3c2a08;
        case 0x3c2a0cu: goto label_3c2a0c;
        case 0x3c2a10u: goto label_3c2a10;
        case 0x3c2a14u: goto label_3c2a14;
        case 0x3c2a18u: goto label_3c2a18;
        case 0x3c2a1cu: goto label_3c2a1c;
        case 0x3c2a20u: goto label_3c2a20;
        case 0x3c2a24u: goto label_3c2a24;
        case 0x3c2a28u: goto label_3c2a28;
        case 0x3c2a2cu: goto label_3c2a2c;
        case 0x3c2a30u: goto label_3c2a30;
        case 0x3c2a34u: goto label_3c2a34;
        case 0x3c2a38u: goto label_3c2a38;
        case 0x3c2a3cu: goto label_3c2a3c;
        case 0x3c2a40u: goto label_3c2a40;
        case 0x3c2a44u: goto label_3c2a44;
        case 0x3c2a48u: goto label_3c2a48;
        case 0x3c2a4cu: goto label_3c2a4c;
        case 0x3c2a50u: goto label_3c2a50;
        case 0x3c2a54u: goto label_3c2a54;
        case 0x3c2a58u: goto label_3c2a58;
        case 0x3c2a5cu: goto label_3c2a5c;
        case 0x3c2a60u: goto label_3c2a60;
        case 0x3c2a64u: goto label_3c2a64;
        case 0x3c2a68u: goto label_3c2a68;
        case 0x3c2a6cu: goto label_3c2a6c;
        case 0x3c2a70u: goto label_3c2a70;
        case 0x3c2a74u: goto label_3c2a74;
        case 0x3c2a78u: goto label_3c2a78;
        case 0x3c2a7cu: goto label_3c2a7c;
        case 0x3c2a80u: goto label_3c2a80;
        case 0x3c2a84u: goto label_3c2a84;
        case 0x3c2a88u: goto label_3c2a88;
        case 0x3c2a8cu: goto label_3c2a8c;
        case 0x3c2a90u: goto label_3c2a90;
        case 0x3c2a94u: goto label_3c2a94;
        case 0x3c2a98u: goto label_3c2a98;
        case 0x3c2a9cu: goto label_3c2a9c;
        case 0x3c2aa0u: goto label_3c2aa0;
        case 0x3c2aa4u: goto label_3c2aa4;
        case 0x3c2aa8u: goto label_3c2aa8;
        case 0x3c2aacu: goto label_3c2aac;
        case 0x3c2ab0u: goto label_3c2ab0;
        case 0x3c2ab4u: goto label_3c2ab4;
        case 0x3c2ab8u: goto label_3c2ab8;
        case 0x3c2abcu: goto label_3c2abc;
        case 0x3c2ac0u: goto label_3c2ac0;
        case 0x3c2ac4u: goto label_3c2ac4;
        case 0x3c2ac8u: goto label_3c2ac8;
        case 0x3c2accu: goto label_3c2acc;
        case 0x3c2ad0u: goto label_3c2ad0;
        case 0x3c2ad4u: goto label_3c2ad4;
        case 0x3c2ad8u: goto label_3c2ad8;
        case 0x3c2adcu: goto label_3c2adc;
        case 0x3c2ae0u: goto label_3c2ae0;
        case 0x3c2ae4u: goto label_3c2ae4;
        case 0x3c2ae8u: goto label_3c2ae8;
        case 0x3c2aecu: goto label_3c2aec;
        case 0x3c2af0u: goto label_3c2af0;
        case 0x3c2af4u: goto label_3c2af4;
        case 0x3c2af8u: goto label_3c2af8;
        case 0x3c2afcu: goto label_3c2afc;
        case 0x3c2b00u: goto label_3c2b00;
        case 0x3c2b04u: goto label_3c2b04;
        case 0x3c2b08u: goto label_3c2b08;
        case 0x3c2b0cu: goto label_3c2b0c;
        default: break;
    }

    ctx->pc = 0x3c29d8u;

label_3c29d8:
    // 0x3c29d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c29d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c29dc:
    // 0x3c29dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c29dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c29e0:
    // 0x3c29e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c29e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c29e4:
    // 0x3c29e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c29e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c29e8:
    // 0x3c29e8: 0xc115cd0  jal         func_457340
label_3c29ec:
    if (ctx->pc == 0x3C29ECu) {
        ctx->pc = 0x3C29ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C29E8u;
        // 0x3c29ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C29F0u;
        goto label_3c29f0;
    }
    ctx->pc = 0x3C29E8u;
    SET_GPR_U32(ctx, 31, 0x3C29F0u);
    ctx->pc = 0x3C29ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C29E8u;
    // 0x3c29ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C29E8u, 0x3C29F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C29F0u;
label_3c29f0:
    // 0x3c29f0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3c29f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c29f4:
    // 0x3c29f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c29f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c29f8:
    // 0x3c29f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c29f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c29fc:
    // 0x3c29fc: 0x24632e48  addiu       $v1, $v1, 0x2E48
    ctx->pc = 0x3c29fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11848));
label_3c2a00:
    // 0x3c2a00: 0xc11714a  jal         func_45C528
label_3c2a04:
    if (ctx->pc == 0x3C2A04u) {
        ctx->pc = 0x3C2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2A00u;
        // 0x3c2a04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2A08u;
        goto label_3c2a08;
    }
    ctx->pc = 0x3C2A00u;
    SET_GPR_U32(ctx, 31, 0x3C2A08u);
    ctx->pc = 0x3C2A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2A00u;
    // 0x3c2a04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3C2A00u, 0x3C2A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2A08u;
label_3c2a08:
    // 0x3c2a08: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c2a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c2a0c:
    // 0x3c2a0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c2a10:
    // 0x3c2a10: 0x24632e00  addiu       $v1, $v1, 0x2E00
    ctx->pc = 0x3c2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11776));
label_3c2a14:
    // 0x3c2a14: 0x24422e28  addiu       $v0, $v0, 0x2E28
    ctx->pc = 0x3c2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11816));
label_3c2a18:
    // 0x3c2a18: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c2a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c2a1c:
    // 0x3c2a1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c2a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2a20:
    // 0x3c2a20: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c2a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3c2a24:
    // 0x3c2a24: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3c2a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3c2a28:
    // 0x3c2a28: 0xaf904a78  sw          $s0, 0x4A78($gp)
    ctx->pc = 0x3c2a28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19064), GPR_U32(ctx, 16));
label_3c2a2c:
    // 0x3c2a2c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3c2a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c2a30:
    // 0x3c2a30: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c2a34:
    // 0x3c2a34: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c2a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c2a38:
    // 0x3c2a38: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c2a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c2a3c:
    // 0x3c2a3c: 0x60f809  jalr        $v1
label_3c2a40:
    if (ctx->pc == 0x3C2A40u) {
        ctx->pc = 0x3C2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2A3Cu;
        // 0x3c2a40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2A44u;
        goto label_3c2a44;
    }
    ctx->pc = 0x3C2A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2A44u);
        ctx->pc = 0x3C2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2A3Cu;
        // 0x3c2a40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2A3Cu, 0x3C2A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2A44u;
label_3c2a44:
    // 0x3c2a44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c2a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c2a48:
    // 0x3c2a48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2a4c:
    // 0x3c2a4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2a50:
    // 0x3c2a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2a54:
    // 0x3c2a54: 0x3e00008  jr          $ra
label_3c2a58:
    if (ctx->pc == 0x3C2A58u) {
        ctx->pc = 0x3C2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2A54u;
        // 0x3c2a58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2A5Cu;
        goto label_3c2a5c;
    }
    ctx->pc = 0x3C2A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2A54u;
        // 0x3c2a58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2A5Cu;
label_3c2a5c:
    // 0x3c2a5c: 0x0  nop
    ctx->pc = 0x3c2a5cu;
    // NOP
label_3c2a60:
    // 0x3c2a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c2a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c2a64:
    // 0x3c2a64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c2a68:
    // 0x3c2a68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c2a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c2a6c:
    // 0x3c2a6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c2a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c2a70:
    // 0x3c2a70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c2a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c2a74:
    // 0x3c2a74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2a78:
    // 0x3c2a78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c2a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c2a7c:
    // 0x3c2a7c: 0x24422e00  addiu       $v0, $v0, 0x2E00
    ctx->pc = 0x3c2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11776));
label_3c2a80:
    // 0x3c2a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2a84:
    // 0x3c2a84: 0x24632e28  addiu       $v1, $v1, 0x2E28
    ctx->pc = 0x3c2a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11816));
label_3c2a88:
    // 0x3c2a88: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c2a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c2a8c:
    // 0x3c2a8c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3c2a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c2a90:
    // 0x3c2a90: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3c2a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3c2a94:
    // 0x3c2a94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c2a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2a98:
    // 0x3c2a98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c2a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2a9c:
    // 0x3c2a9c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3c2a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c2aa0:
    // 0x3c2aa0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c2aa4:
    // 0x3c2aa4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c2aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c2aa8:
    // 0x3c2aa8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c2aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c2aac:
    // 0x3c2aac: 0x60f809  jalr        $v1
label_3c2ab0:
    if (ctx->pc == 0x3C2AB0u) {
        ctx->pc = 0x3C2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2AACu;
        // 0x3c2ab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AB4u;
        goto label_3c2ab4;
    }
    ctx->pc = 0x3C2AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2AB4u);
        ctx->pc = 0x3C2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2AACu;
        // 0x3c2ab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2AACu, 0x3C2AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2AB4u;
label_3c2ab4:
    // 0x3c2ab4: 0xaf804a78  sw          $zero, 0x4A78($gp)
    ctx->pc = 0x3c2ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19064), GPR_U32(ctx, 0));
label_3c2ab8:
    // 0x3c2ab8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c2ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c2abc:
    // 0x3c2abc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c2ac0:
    if (ctx->pc == 0x3C2AC0u) {
        ctx->pc = 0x3C2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2ABCu;
        // 0x3c2ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AC4u;
        goto label_3c2ac4;
    }
    ctx->pc = 0x3C2ABCu;
    {
        const bool branch_taken_0x3c2abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2abc) {
            ctx->pc = 0x3C2AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C2ABCu;
            // 0x3c2ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2AD0u;
            goto label_3c2ad0;
        }
    }
    ctx->pc = 0x3C2AC4u;
label_3c2ac4:
    // 0x3c2ac4: 0xc115d3c  jal         func_4574F0
label_3c2ac8:
    if (ctx->pc == 0x3C2AC8u) {
        ctx->pc = 0x3C2ACCu;
        goto label_3c2acc;
    }
    ctx->pc = 0x3C2AC4u;
    SET_GPR_U32(ctx, 31, 0x3C2ACCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C2AC4u, 0x3C2ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2ACCu;
label_3c2acc:
    // 0x3c2acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2ad0:
    // 0x3c2ad0: 0xc117150  jal         func_45C540
label_3c2ad4:
    if (ctx->pc == 0x3C2AD4u) {
        ctx->pc = 0x3C2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2AD0u;
        // 0x3c2ad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AD8u;
        goto label_3c2ad8;
    }
    ctx->pc = 0x3C2AD0u;
    SET_GPR_U32(ctx, 31, 0x3C2AD8u);
    ctx->pc = 0x3C2AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2AD0u;
    // 0x3c2ad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3C2AD0u, 0x3C2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2AD8u;
label_3c2ad8:
    // 0x3c2ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c2ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c2adc:
    // 0x3c2adc: 0xc115cda  jal         func_457368
label_3c2ae0:
    if (ctx->pc == 0x3C2AE0u) {
        ctx->pc = 0x3C2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2ADCu;
        // 0x3c2ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AE4u;
        goto label_3c2ae4;
    }
    ctx->pc = 0x3C2ADCu;
    SET_GPR_U32(ctx, 31, 0x3C2AE4u);
    ctx->pc = 0x3C2AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2ADCu;
    // 0x3c2ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C2ADCu, 0x3C2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2AE4u;
label_3c2ae4:
    // 0x3c2ae4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3c2ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3c2ae8:
    // 0x3c2ae8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c2aec:
    if (ctx->pc == 0x3C2AECu) {
        ctx->pc = 0x3C2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2AE8u;
        // 0x3c2aec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AF0u;
        goto label_3c2af0;
    }
    ctx->pc = 0x3C2AE8u;
    {
        const bool branch_taken_0x3c2ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2ae8) {
            ctx->pc = 0x3C2AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C2AE8u;
            // 0x3c2aec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2AFCu;
            goto label_3c2afc;
        }
    }
    ctx->pc = 0x3C2AF0u;
label_3c2af0:
    // 0x3c2af0: 0xc115cfa  jal         func_4573E8
label_3c2af4:
    if (ctx->pc == 0x3C2AF4u) {
        ctx->pc = 0x3C2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2AF0u;
        // 0x3c2af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2AF8u;
        goto label_3c2af8;
    }
    ctx->pc = 0x3C2AF0u;
    SET_GPR_U32(ctx, 31, 0x3C2AF8u);
    ctx->pc = 0x3C2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2AF0u;
    // 0x3c2af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C2AF0u, 0x3C2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2AF8u;
label_3c2af8:
    // 0x3c2af8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c2af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c2afc:
    // 0x3c2afc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c2afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2b00:
    // 0x3c2b00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c2b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2b04:
    // 0x3c2b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2b08:
    // 0x3c2b08: 0x3e00008  jr          $ra
label_3c2b0c:
    if (ctx->pc == 0x3C2B0Cu) {
        ctx->pc = 0x3C2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B08u;
        // 0x3c2b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2B10u;
        goto label_fallthrough_0x3c2b08;
    }
    ctx->pc = 0x3C2B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B08u;
        // 0x3c2b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2b08:
    ctx->pc = 0x3C2B10u;
}
