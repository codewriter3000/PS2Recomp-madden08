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

// Function: FUN_00367b80
// Address: 0x367b80 - 0x367cbc
void FUN_00367b80_0x367b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367b80_0x367b80");
#endif

    switch (ctx->pc) {
        case 0x367b80u: goto label_367b80;
        case 0x367b84u: goto label_367b84;
        case 0x367b88u: goto label_367b88;
        case 0x367b8cu: goto label_367b8c;
        case 0x367b90u: goto label_367b90;
        case 0x367b94u: goto label_367b94;
        case 0x367b98u: goto label_367b98;
        case 0x367b9cu: goto label_367b9c;
        case 0x367ba0u: goto label_367ba0;
        case 0x367ba4u: goto label_367ba4;
        case 0x367ba8u: goto label_367ba8;
        case 0x367bacu: goto label_367bac;
        case 0x367bb0u: goto label_367bb0;
        case 0x367bb4u: goto label_367bb4;
        case 0x367bb8u: goto label_367bb8;
        case 0x367bbcu: goto label_367bbc;
        case 0x367bc0u: goto label_367bc0;
        case 0x367bc4u: goto label_367bc4;
        case 0x367bc8u: goto label_367bc8;
        case 0x367bccu: goto label_367bcc;
        case 0x367bd0u: goto label_367bd0;
        case 0x367bd4u: goto label_367bd4;
        case 0x367bd8u: goto label_367bd8;
        case 0x367bdcu: goto label_367bdc;
        case 0x367be0u: goto label_367be0;
        case 0x367be4u: goto label_367be4;
        case 0x367be8u: goto label_367be8;
        case 0x367becu: goto label_367bec;
        case 0x367bf0u: goto label_367bf0;
        case 0x367bf4u: goto label_367bf4;
        case 0x367bf8u: goto label_367bf8;
        case 0x367bfcu: goto label_367bfc;
        case 0x367c00u: goto label_367c00;
        case 0x367c04u: goto label_367c04;
        case 0x367c08u: goto label_367c08;
        case 0x367c0cu: goto label_367c0c;
        case 0x367c10u: goto label_367c10;
        case 0x367c14u: goto label_367c14;
        case 0x367c18u: goto label_367c18;
        case 0x367c1cu: goto label_367c1c;
        case 0x367c20u: goto label_367c20;
        case 0x367c24u: goto label_367c24;
        case 0x367c28u: goto label_367c28;
        case 0x367c2cu: goto label_367c2c;
        case 0x367c30u: goto label_367c30;
        case 0x367c34u: goto label_367c34;
        case 0x367c38u: goto label_367c38;
        case 0x367c3cu: goto label_367c3c;
        case 0x367c40u: goto label_367c40;
        case 0x367c44u: goto label_367c44;
        case 0x367c48u: goto label_367c48;
        case 0x367c4cu: goto label_367c4c;
        case 0x367c50u: goto label_367c50;
        case 0x367c54u: goto label_367c54;
        case 0x367c58u: goto label_367c58;
        case 0x367c5cu: goto label_367c5c;
        case 0x367c60u: goto label_367c60;
        case 0x367c64u: goto label_367c64;
        case 0x367c68u: goto label_367c68;
        case 0x367c6cu: goto label_367c6c;
        case 0x367c70u: goto label_367c70;
        case 0x367c74u: goto label_367c74;
        case 0x367c78u: goto label_367c78;
        case 0x367c7cu: goto label_367c7c;
        case 0x367c80u: goto label_367c80;
        case 0x367c84u: goto label_367c84;
        case 0x367c88u: goto label_367c88;
        case 0x367c8cu: goto label_367c8c;
        case 0x367c90u: goto label_367c90;
        case 0x367c94u: goto label_367c94;
        case 0x367c98u: goto label_367c98;
        case 0x367c9cu: goto label_367c9c;
        case 0x367ca0u: goto label_367ca0;
        case 0x367ca4u: goto label_367ca4;
        case 0x367ca8u: goto label_367ca8;
        case 0x367cacu: goto label_367cac;
        case 0x367cb0u: goto label_367cb0;
        case 0x367cb4u: goto label_367cb4;
        case 0x367cb8u: goto label_367cb8;
        default: break;
    }

    ctx->pc = 0x367b80u;

label_367b80:
    // 0x367b80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x367b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_367b84:
    // 0x367b84: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x367b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367b88:
    // 0x367b88: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x367b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_367b8c:
    // 0x367b8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x367b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_367b90:
    // 0x367b90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x367b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_367b94:
    // 0x367b94: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x367b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_367b98:
    // 0x367b98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x367b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_367b9c:
    // 0x367b9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x367b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367ba0:
    // 0x367ba0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x367ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_367ba4:
    // 0x367ba4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x367ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_367ba8:
    // 0x367ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367bac:
    // 0x367bac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x367bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367bb0:
    // 0x367bb0: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x367bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_367bb4:
    // 0x367bb4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x367bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_367bb8:
    // 0x367bb8: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x367bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_367bbc:
    // 0x367bbc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x367bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_367bc0:
    // 0x367bc0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x367bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_367bc4:
    // 0x367bc4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x367bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_367bc8:
    // 0x367bc8: 0x40f809  jalr        $v0
label_367bcc:
    if (ctx->pc == 0x367BCCu) {
        ctx->pc = 0x367BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BC8u;
        // 0x367bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BD0u;
        goto label_367bd0;
    }
    ctx->pc = 0x367BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367BD0u);
        ctx->pc = 0x367BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BC8u;
        // 0x367bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367BC8u, 0x367BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367BD0u;
label_367bd0:
    // 0x367bd0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x367bd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367bd4:
    // 0x367bd4: 0xc117a02  jal         func_45E808
label_367bd8:
    if (ctx->pc == 0x367BD8u) {
        ctx->pc = 0x367BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BD4u;
        // 0x367bd8: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BDCu;
        goto label_367bdc;
    }
    ctx->pc = 0x367BD4u;
    SET_GPR_U32(ctx, 31, 0x367BDCu);
    ctx->pc = 0x367BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BD4u;
    // 0x367bd8: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367BD4u, 0x367BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BDCu;
label_367bdc:
    // 0x367bdc: 0xc117170  jal         func_45C5C0
label_367be0:
    if (ctx->pc == 0x367BE0u) {
        ctx->pc = 0x367BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BDCu;
        // 0x367be0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BE4u;
        goto label_367be4;
    }
    ctx->pc = 0x367BDCu;
    SET_GPR_U32(ctx, 31, 0x367BE4u);
    ctx->pc = 0x367BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BDCu;
    // 0x367be0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367BDCu, 0x367BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BE4u;
label_367be4:
    // 0x367be4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367be8:
    // 0x367be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367bec:
    // 0x367bec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367bf0:
    // 0x367bf0: 0xc115ce6  jal         func_457398
label_367bf4:
    if (ctx->pc == 0x367BF4u) {
        ctx->pc = 0x367BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367BF0u;
        // 0x367bf4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367BF8u;
        goto label_367bf8;
    }
    ctx->pc = 0x367BF0u;
    SET_GPR_U32(ctx, 31, 0x367BF8u);
    ctx->pc = 0x367BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367BF0u;
    // 0x367bf4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367BF0u, 0x367BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367BF8u;
label_367bf8:
    // 0x367bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367bfc:
    // 0x367bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367c00:
    // 0x367c00: 0xc115cd0  jal         func_457340
label_367c04:
    if (ctx->pc == 0x367C04u) {
        ctx->pc = 0x367C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C00u;
        // 0x367c04: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C08u;
        goto label_367c08;
    }
    ctx->pc = 0x367C00u;
    SET_GPR_U32(ctx, 31, 0x367C08u);
    ctx->pc = 0x367C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C00u;
    // 0x367c04: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x367C00u, 0x367C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C08u;
label_367c08:
    // 0x367c08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x367c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_367c0c:
    // 0x367c0c: 0x24635d08  addiu       $v1, $v1, 0x5D08
    ctx->pc = 0x367c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23816));
label_367c10:
    // 0x367c10: 0xc117170  jal         func_45C5C0
label_367c14:
    if (ctx->pc == 0x367C14u) {
        ctx->pc = 0x367C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C10u;
        // 0x367c14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C18u;
        goto label_367c18;
    }
    ctx->pc = 0x367C10u;
    SET_GPR_U32(ctx, 31, 0x367C18u);
    ctx->pc = 0x367C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C10u;
    // 0x367c14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367C10u, 0x367C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C18u;
label_367c18:
    // 0x367c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367c1c:
    // 0x367c1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367c20:
    // 0x367c20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x367c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_367c24:
    // 0x367c24: 0xc116ece  jal         func_45BB38
label_367c28:
    if (ctx->pc == 0x367C28u) {
        ctx->pc = 0x367C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C24u;
        // 0x367c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C2Cu;
        goto label_367c2c;
    }
    ctx->pc = 0x367C24u;
    SET_GPR_U32(ctx, 31, 0x367C2Cu);
    ctx->pc = 0x367C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C24u;
    // 0x367c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x367C24u, 0x367C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C2Cu;
label_367c2c:
    // 0x367c2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x367c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367c30:
    // 0x367c30: 0xc117a4c  jal         func_45E930
label_367c34:
    if (ctx->pc == 0x367C34u) {
        ctx->pc = 0x367C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C30u;
        // 0x367c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C38u;
        goto label_367c38;
    }
    ctx->pc = 0x367C30u;
    SET_GPR_U32(ctx, 31, 0x367C38u);
    ctx->pc = 0x367C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C30u;
    // 0x367c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367C30u, 0x367C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C38u;
label_367c38:
    // 0x367c38: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
label_367c3c:
    if (ctx->pc == 0x367C3Cu) {
        ctx->pc = 0x367C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C38u;
        // 0x367c3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C40u;
        goto label_367c40;
    }
    ctx->pc = 0x367C38u;
    {
        const bool branch_taken_0x367c38 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x367C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C38u;
        // 0x367c3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367c38) {
            ctx->pc = 0x367C90u;
            goto label_367c90;
        }
    }
    ctx->pc = 0x367C40u;
label_367c40:
    // 0x367c40: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x367c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_367c44:
    // 0x367c44: 0x0  nop
    ctx->pc = 0x367c44u;
    // NOP
label_367c48:
    // 0x367c48: 0xc116efa  jal         func_45BBE8
label_367c4c:
    if (ctx->pc == 0x367C4Cu) {
        ctx->pc = 0x367C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C48u;
        // 0x367c4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C50u;
        goto label_367c50;
    }
    ctx->pc = 0x367C48u;
    SET_GPR_U32(ctx, 31, 0x367C50u);
    ctx->pc = 0x367C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C48u;
    // 0x367c4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x367C48u, 0x367C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C50u;
label_367c50:
    // 0x367c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367c54:
    // 0x367c54: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x367c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_367c58:
    // 0x367c58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367c5c:
    // 0x367c5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x367c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367c60:
    // 0x367c60: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x367c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367c64:
    // 0x367c64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367c68:
    // 0x367c68: 0x40f809  jalr        $v0
label_367c6c:
    if (ctx->pc == 0x367C6Cu) {
        ctx->pc = 0x367C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C68u;
        // 0x367c6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C70u;
        goto label_367c70;
    }
    ctx->pc = 0x367C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367C70u);
        ctx->pc = 0x367C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C68u;
        // 0x367c6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367C68u, 0x367C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367C70u;
label_367c70:
    // 0x367c70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_367c74:
    if (ctx->pc == 0x367C74u) {
        ctx->pc = 0x367C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C70u;
        // 0x367c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C78u;
        goto label_367c78;
    }
    ctx->pc = 0x367C70u;
    {
        const bool branch_taken_0x367c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C70u;
        // 0x367c74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367c70) {
            ctx->pc = 0x367C80u;
            goto label_367c80;
        }
    }
    ctx->pc = 0x367C78u;
label_367c78:
    // 0x367c78: 0xc116f22  jal         func_45BC88
label_367c7c:
    if (ctx->pc == 0x367C7Cu) {
        ctx->pc = 0x367C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C78u;
        // 0x367c7c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C80u;
        goto label_367c80;
    }
    ctx->pc = 0x367C78u;
    SET_GPR_U32(ctx, 31, 0x367C80u);
    ctx->pc = 0x367C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367C78u;
    // 0x367c7c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x367C78u, 0x367C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367C80u;
label_367c80:
    // 0x367c80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x367c80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_367c84:
    // 0x367c84: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x367c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_367c88:
    // 0x367c88: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_367c8c:
    if (ctx->pc == 0x367C8Cu) {
        ctx->pc = 0x367C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367C88u;
        // 0x367c8c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367C90u;
        goto label_367c90;
    }
    ctx->pc = 0x367C88u;
    {
        const bool branch_taken_0x367c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367c88) {
            ctx->pc = 0x367C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367C88u;
            // 0x367c8c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367c48;
        }
    }
    ctx->pc = 0x367C90u;
label_367c90:
    // 0x367c90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x367c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367c94:
    // 0x367c94: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x367c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_367c98:
    // 0x367c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x367c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_367c9c:
    // 0x367c9c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x367c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_367ca0:
    // 0x367ca0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x367ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_367ca4:
    // 0x367ca4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x367ca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367ca8:
    // 0x367ca8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x367ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367cac:
    // 0x367cac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x367cacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367cb0:
    // 0x367cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367cb4:
    // 0x367cb4: 0x3e00008  jr          $ra
label_367cb8:
    if (ctx->pc == 0x367CB8u) {
        ctx->pc = 0x367CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CB4u;
        // 0x367cb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367CBCu;
        goto label_fallthrough_0x367cb4;
    }
    ctx->pc = 0x367CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CB4u;
        // 0x367cb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367cb4:
    ctx->pc = 0x367CBCu;
}
