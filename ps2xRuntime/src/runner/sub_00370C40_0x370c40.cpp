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

// Function: sub_00370C40
// Address: 0x370c40 - 0x370d80
void sub_00370C40_0x370c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370C40_0x370c40");
#endif

    switch (ctx->pc) {
        case 0x370c40u: goto label_370c40;
        case 0x370c44u: goto label_370c44;
        case 0x370c48u: goto label_370c48;
        case 0x370c4cu: goto label_370c4c;
        case 0x370c50u: goto label_370c50;
        case 0x370c54u: goto label_370c54;
        case 0x370c58u: goto label_370c58;
        case 0x370c5cu: goto label_370c5c;
        case 0x370c60u: goto label_370c60;
        case 0x370c64u: goto label_370c64;
        case 0x370c68u: goto label_370c68;
        case 0x370c6cu: goto label_370c6c;
        case 0x370c70u: goto label_370c70;
        case 0x370c74u: goto label_370c74;
        case 0x370c78u: goto label_370c78;
        case 0x370c7cu: goto label_370c7c;
        case 0x370c80u: goto label_370c80;
        case 0x370c84u: goto label_370c84;
        case 0x370c88u: goto label_370c88;
        case 0x370c8cu: goto label_370c8c;
        case 0x370c90u: goto label_370c90;
        case 0x370c94u: goto label_370c94;
        case 0x370c98u: goto label_370c98;
        case 0x370c9cu: goto label_370c9c;
        case 0x370ca0u: goto label_370ca0;
        case 0x370ca4u: goto label_370ca4;
        case 0x370ca8u: goto label_370ca8;
        case 0x370cacu: goto label_370cac;
        case 0x370cb0u: goto label_370cb0;
        case 0x370cb4u: goto label_370cb4;
        case 0x370cb8u: goto label_370cb8;
        case 0x370cbcu: goto label_370cbc;
        case 0x370cc0u: goto label_370cc0;
        case 0x370cc4u: goto label_370cc4;
        case 0x370cc8u: goto label_370cc8;
        case 0x370cccu: goto label_370ccc;
        case 0x370cd0u: goto label_370cd0;
        case 0x370cd4u: goto label_370cd4;
        case 0x370cd8u: goto label_370cd8;
        case 0x370cdcu: goto label_370cdc;
        case 0x370ce0u: goto label_370ce0;
        case 0x370ce4u: goto label_370ce4;
        case 0x370ce8u: goto label_370ce8;
        case 0x370cecu: goto label_370cec;
        case 0x370cf0u: goto label_370cf0;
        case 0x370cf4u: goto label_370cf4;
        case 0x370cf8u: goto label_370cf8;
        case 0x370cfcu: goto label_370cfc;
        case 0x370d00u: goto label_370d00;
        case 0x370d04u: goto label_370d04;
        case 0x370d08u: goto label_370d08;
        case 0x370d0cu: goto label_370d0c;
        case 0x370d10u: goto label_370d10;
        case 0x370d14u: goto label_370d14;
        case 0x370d18u: goto label_370d18;
        case 0x370d1cu: goto label_370d1c;
        case 0x370d20u: goto label_370d20;
        case 0x370d24u: goto label_370d24;
        case 0x370d28u: goto label_370d28;
        case 0x370d2cu: goto label_370d2c;
        case 0x370d30u: goto label_370d30;
        case 0x370d34u: goto label_370d34;
        case 0x370d38u: goto label_370d38;
        case 0x370d3cu: goto label_370d3c;
        case 0x370d40u: goto label_370d40;
        case 0x370d44u: goto label_370d44;
        case 0x370d48u: goto label_370d48;
        case 0x370d4cu: goto label_370d4c;
        case 0x370d50u: goto label_370d50;
        case 0x370d54u: goto label_370d54;
        case 0x370d58u: goto label_370d58;
        case 0x370d5cu: goto label_370d5c;
        case 0x370d60u: goto label_370d60;
        case 0x370d64u: goto label_370d64;
        case 0x370d68u: goto label_370d68;
        case 0x370d6cu: goto label_370d6c;
        case 0x370d70u: goto label_370d70;
        case 0x370d74u: goto label_370d74;
        case 0x370d78u: goto label_370d78;
        case 0x370d7cu: goto label_370d7c;
        default: break;
    }

    ctx->pc = 0x370c40u;

label_370c40:
    // 0x370c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x370c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_370c44:
    // 0x370c44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x370c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_370c48:
    // 0x370c48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x370c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_370c4c:
    // 0x370c4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370c50:
    // 0x370c50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370c50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370c54:
    // 0x370c54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x370c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_370c58:
    // 0x370c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370c5c:
    // 0x370c5c: 0xc0dcb9e  jal         func_372E78
label_370c60:
    if (ctx->pc == 0x370C60u) {
        ctx->pc = 0x370C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C5Cu;
        // 0x370c60: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C64u;
        goto label_370c64;
    }
    ctx->pc = 0x370C5Cu;
    SET_GPR_U32(ctx, 31, 0x370C64u);
    ctx->pc = 0x370C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370C5Cu;
    // 0x370c60: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x370C5Cu, 0x370C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370C64u;
label_370c64:
    // 0x370c64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370c68:
    // 0x370c68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370c6c:
    // 0x370c6c: 0x2463bc98  addiu       $v1, $v1, -0x4368
    ctx->pc = 0x370c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950040));
label_370c70:
    // 0x370c70: 0x2442bcc8  addiu       $v0, $v0, -0x4338
    ctx->pc = 0x370c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950088));
label_370c74:
    // 0x370c74: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x370c74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_370c78:
    // 0x370c78: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x370c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_370c7c:
    // 0x370c7c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370c80:
    // 0x370c80: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x370c80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
label_370c84:
    // 0x370c84: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x370c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_370c88:
    // 0x370c88: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x370c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_370c8c:
    // 0x370c8c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x370c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_370c90:
    // 0x370c90: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x370c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_370c94:
    // 0x370c94: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x370c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_370c98:
    // 0x370c98: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x370c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_370c9c:
    // 0x370c9c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x370c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_370ca0:
    // 0x370ca0: 0x40f809  jalr        $v0
label_370ca4:
    if (ctx->pc == 0x370CA4u) {
        ctx->pc = 0x370CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CA0u;
        // 0x370ca4: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370CA8u;
        goto label_370ca8;
    }
    ctx->pc = 0x370CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370CA8u);
        ctx->pc = 0x370CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CA0u;
        // 0x370ca4: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370CA0u, 0x370CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370CA8u;
label_370ca8:
    // 0x370ca8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x370ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_370cac:
    // 0x370cac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x370cacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_370cb0:
    // 0x370cb0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x370cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_370cb4:
    // 0x370cb4: 0xa0f809  jalr        $a1
label_370cb8:
    if (ctx->pc == 0x370CB8u) {
        ctx->pc = 0x370CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CB4u;
        // 0x370cb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370CBCu;
        goto label_370cbc;
    }
    ctx->pc = 0x370CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x370CBCu);
        ctx->pc = 0x370CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CB4u;
        // 0x370cb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370CB4u, 0x370CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370CBCu;
label_370cbc:
    // 0x370cbc: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x370cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_370cc0:
    // 0x370cc0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x370cc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370cc4:
    // 0x370cc4: 0x26100d08  addiu       $s0, $s0, 0xD08
    ctx->pc = 0x370cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
label_370cc8:
    // 0x370cc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x370cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_370ccc:
    // 0x370ccc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x370cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370cd0:
    // 0x370cd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370cd4:
    // 0x370cd4: 0xc0fa876  jal         func_3EA1D8
label_370cd8:
    if (ctx->pc == 0x370CD8u) {
        ctx->pc = 0x370CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CD4u;
        // 0x370cd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370CDCu;
        goto label_370cdc;
    }
    ctx->pc = 0x370CD4u;
    SET_GPR_U32(ctx, 31, 0x370CDCu);
    ctx->pc = 0x370CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370CD4u;
    // 0x370cd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA1D8u, 0x370CD4u, 0x370CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370CDCu;
label_370cdc:
    // 0x370cdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370ce0:
    // 0x370ce0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x370ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370ce4:
    // 0x370ce4: 0xc0dcc2e  jal         func_3730B8
label_370ce8:
    if (ctx->pc == 0x370CE8u) {
        ctx->pc = 0x370CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370CE4u;
        // 0x370ce8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370CECu;
        goto label_370cec;
    }
    ctx->pc = 0x370CE4u;
    SET_GPR_U32(ctx, 31, 0x370CECu);
    ctx->pc = 0x370CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370CE4u;
    // 0x370ce8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x370CE4u, 0x370CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370CECu;
label_370cec:
    // 0x370cec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x370cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370cf0:
    // 0x370cf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x370cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_370cf4:
    // 0x370cf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x370cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370cf8:
    // 0x370cf8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x370cf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370cfc:
    // 0x370cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370d00:
    // 0x370d00: 0x3e00008  jr          $ra
label_370d04:
    if (ctx->pc == 0x370D04u) {
        ctx->pc = 0x370D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D00u;
        // 0x370d04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D08u;
        goto label_370d08;
    }
    ctx->pc = 0x370D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D00u;
        // 0x370d04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370D08u;
label_370d08:
    // 0x370d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370d0c:
    // 0x370d0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370d10:
    // 0x370d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370d14:
    // 0x370d14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370d18:
    // 0x370d18: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370d18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370d1c:
    // 0x370d1c: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_370d20:
    if (ctx->pc == 0x370D20u) {
        ctx->pc = 0x370D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D1Cu;
        // 0x370d20: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D24u;
        goto label_370d24;
    }
    ctx->pc = 0x370D1Cu;
    {
        const bool branch_taken_0x370d1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D1Cu;
        // 0x370d20: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d1c) {
            ctx->pc = 0x370D6Cu;
            goto label_370d6c;
        }
    }
    ctx->pc = 0x370D24u;
label_370d24:
    // 0x370d24: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_370d28:
    if (ctx->pc == 0x370D28u) {
        ctx->pc = 0x370D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D24u;
        // 0x370d28: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D2Cu;
        goto label_370d2c;
    }
    ctx->pc = 0x370D24u;
    {
        const bool branch_taken_0x370d24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D24u;
        // 0x370d28: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d24) {
            ctx->pc = 0x370D3Cu;
            goto label_370d3c;
        }
    }
    ctx->pc = 0x370D2Cu;
label_370d2c:
    // 0x370d2c: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_370d30:
    if (ctx->pc == 0x370D30u) {
        ctx->pc = 0x370D34u;
        goto label_370d34;
    }
    ctx->pc = 0x370D2Cu;
    {
        const bool branch_taken_0x370d2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370d2c) {
            ctx->pc = 0x370D58u;
            goto label_370d58;
        }
    }
    ctx->pc = 0x370D34u;
label_370d34:
    // 0x370d34: 0x10000002  b           . + 4 + (0x2 << 2)
label_370d38:
    if (ctx->pc == 0x370D38u) {
        ctx->pc = 0x370D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D34u;
        // 0x370d38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D3Cu;
        goto label_370d3c;
    }
    ctx->pc = 0x370D34u;
    {
        const bool branch_taken_0x370d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D34u;
        // 0x370d38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d34) {
            ctx->pc = 0x370D40u;
            goto label_370d40;
        }
    }
    ctx->pc = 0x370D3Cu;
label_370d3c:
    // 0x370d3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370d40:
    // 0x370d40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370d44:
    // 0x370d44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370d48:
    // 0x370d48: 0x60f809  jalr        $v1
label_370d4c:
    if (ctx->pc == 0x370D4Cu) {
        ctx->pc = 0x370D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D48u;
        // 0x370d4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D50u;
        goto label_370d50;
    }
    ctx->pc = 0x370D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370D50u);
        ctx->pc = 0x370D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D48u;
        // 0x370d4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D48u, 0x370D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370D50u;
label_370d50:
    // 0x370d50: 0x10000007  b           . + 4 + (0x7 << 2)
label_370d54:
    if (ctx->pc == 0x370D54u) {
        ctx->pc = 0x370D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D50u;
        // 0x370d54: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D58u;
        goto label_370d58;
    }
    ctx->pc = 0x370D50u;
    {
        const bool branch_taken_0x370d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D50u;
        // 0x370d54: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d50) {
            ctx->pc = 0x370D70u;
            goto label_370d70;
        }
    }
    ctx->pc = 0x370D58u;
label_370d58:
    // 0x370d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370d5c:
    // 0x370d5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370d60:
    // 0x370d60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370d64:
    // 0x370d64: 0x60f809  jalr        $v1
label_370d68:
    if (ctx->pc == 0x370D68u) {
        ctx->pc = 0x370D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D64u;
        // 0x370d68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D6Cu;
        goto label_370d6c;
    }
    ctx->pc = 0x370D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370D6Cu);
        ctx->pc = 0x370D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D64u;
        // 0x370d68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D64u, 0x370D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370D6Cu;
label_370d6c:
    // 0x370d6c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370d70:
    // 0x370d70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370d74:
    // 0x370d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370d78:
    // 0x370d78: 0x3e00008  jr          $ra
label_370d7c:
    if (ctx->pc == 0x370D7Cu) {
        ctx->pc = 0x370D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D78u;
        // 0x370d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D80u;
        goto label_fallthrough_0x370d78;
    }
    ctx->pc = 0x370D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D78u;
        // 0x370d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370d78:
    ctx->pc = 0x370D80u;
}
