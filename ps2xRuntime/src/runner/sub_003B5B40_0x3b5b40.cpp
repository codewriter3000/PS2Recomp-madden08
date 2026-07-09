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

// Function: sub_003B5B40
// Address: 0x3b5b40 - 0x3b5c08
void sub_003B5B40_0x3b5b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B5B40_0x3b5b40");
#endif

    switch (ctx->pc) {
        case 0x3b5b40u: goto label_3b5b40;
        case 0x3b5b44u: goto label_3b5b44;
        case 0x3b5b48u: goto label_3b5b48;
        case 0x3b5b4cu: goto label_3b5b4c;
        case 0x3b5b50u: goto label_3b5b50;
        case 0x3b5b54u: goto label_3b5b54;
        case 0x3b5b58u: goto label_3b5b58;
        case 0x3b5b5cu: goto label_3b5b5c;
        case 0x3b5b60u: goto label_3b5b60;
        case 0x3b5b64u: goto label_3b5b64;
        case 0x3b5b68u: goto label_3b5b68;
        case 0x3b5b6cu: goto label_3b5b6c;
        case 0x3b5b70u: goto label_3b5b70;
        case 0x3b5b74u: goto label_3b5b74;
        case 0x3b5b78u: goto label_3b5b78;
        case 0x3b5b7cu: goto label_3b5b7c;
        case 0x3b5b80u: goto label_3b5b80;
        case 0x3b5b84u: goto label_3b5b84;
        case 0x3b5b88u: goto label_3b5b88;
        case 0x3b5b8cu: goto label_3b5b8c;
        case 0x3b5b90u: goto label_3b5b90;
        case 0x3b5b94u: goto label_3b5b94;
        case 0x3b5b98u: goto label_3b5b98;
        case 0x3b5b9cu: goto label_3b5b9c;
        case 0x3b5ba0u: goto label_3b5ba0;
        case 0x3b5ba4u: goto label_3b5ba4;
        case 0x3b5ba8u: goto label_3b5ba8;
        case 0x3b5bacu: goto label_3b5bac;
        case 0x3b5bb0u: goto label_3b5bb0;
        case 0x3b5bb4u: goto label_3b5bb4;
        case 0x3b5bb8u: goto label_3b5bb8;
        case 0x3b5bbcu: goto label_3b5bbc;
        case 0x3b5bc0u: goto label_3b5bc0;
        case 0x3b5bc4u: goto label_3b5bc4;
        case 0x3b5bc8u: goto label_3b5bc8;
        case 0x3b5bccu: goto label_3b5bcc;
        case 0x3b5bd0u: goto label_3b5bd0;
        case 0x3b5bd4u: goto label_3b5bd4;
        case 0x3b5bd8u: goto label_3b5bd8;
        case 0x3b5bdcu: goto label_3b5bdc;
        case 0x3b5be0u: goto label_3b5be0;
        case 0x3b5be4u: goto label_3b5be4;
        case 0x3b5be8u: goto label_3b5be8;
        case 0x3b5becu: goto label_3b5bec;
        case 0x3b5bf0u: goto label_3b5bf0;
        case 0x3b5bf4u: goto label_3b5bf4;
        case 0x3b5bf8u: goto label_3b5bf8;
        case 0x3b5bfcu: goto label_3b5bfc;
        case 0x3b5c00u: goto label_3b5c00;
        case 0x3b5c04u: goto label_3b5c04;
        default: break;
    }

    ctx->pc = 0x3b5b40u;

label_3b5b40:
    // 0x3b5b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3b5b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3b5b44:
    // 0x3b5b44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3b5b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3b5b48:
    // 0x3b5b48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3b5b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3b5b4c:
    // 0x3b5b4c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3b5b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b50:
    // 0x3b5b50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3b5b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3b5b54:
    // 0x3b5b54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3b5b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b58:
    // 0x3b5b58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3b5b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3b5b5c:
    // 0x3b5b5c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3b5b5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b60:
    // 0x3b5b60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3b5b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3b5b64:
    // 0x3b5b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b5b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b5b68:
    // 0x3b5b68: 0xc117a02  jal         func_45E808
label_3b5b6c:
    if (ctx->pc == 0x3B5B6Cu) {
        ctx->pc = 0x3B5B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B68u;
        // 0x3b5b6c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B70u;
        goto label_3b5b70;
    }
    ctx->pc = 0x3B5B68u;
    SET_GPR_U32(ctx, 31, 0x3B5B70u);
    ctx->pc = 0x3B5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5B68u;
    // 0x3b5b6c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5B68u, 0x3B5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5B70u;
label_3b5b70:
    // 0x3b5b70: 0xc117170  jal         func_45C5C0
label_3b5b74:
    if (ctx->pc == 0x3B5B74u) {
        ctx->pc = 0x3B5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B70u;
        // 0x3b5b74: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B78u;
        goto label_3b5b78;
    }
    ctx->pc = 0x3B5B70u;
    SET_GPR_U32(ctx, 31, 0x3B5B78u);
    ctx->pc = 0x3B5B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5B70u;
    // 0x3b5b74: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B5B70u, 0x3B5B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5B78u;
label_3b5b78:
    // 0x3b5b78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b7c:
    // 0x3b5b7c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3b5b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3b5b80:
    // 0x3b5b80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b84:
    // 0x3b5b84: 0xc115ce6  jal         func_457398
label_3b5b88:
    if (ctx->pc == 0x3B5B88u) {
        ctx->pc = 0x3B5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B84u;
        // 0x3b5b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B8Cu;
        goto label_3b5b8c;
    }
    ctx->pc = 0x3B5B84u;
    SET_GPR_U32(ctx, 31, 0x3B5B8Cu);
    ctx->pc = 0x3B5B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5B84u;
    // 0x3b5b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5B84u, 0x3B5B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5B8Cu;
label_3b5b8c:
    // 0x3b5b8c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3b5b8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b90:
    // 0x3b5b90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b5b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b94:
    // 0x3b5b94: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b5b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b98:
    // 0x3b5b98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3b5b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b9c:
    // 0x3b5b9c: 0xc0ed082  jal         func_3B4208
label_3b5ba0:
    if (ctx->pc == 0x3B5BA0u) {
        ctx->pc = 0x3B5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B9Cu;
        // 0x3b5ba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5BA4u;
        goto label_3b5ba4;
    }
    ctx->pc = 0x3B5B9Cu;
    SET_GPR_U32(ctx, 31, 0x3B5BA4u);
    ctx->pc = 0x3B5BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5B9Cu;
    // 0x3b5ba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4208u, 0x3B5B9Cu, 0x3B5BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5BA4u;
label_3b5ba4:
    // 0x3b5ba4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3b5ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b5ba8:
    // 0x3b5ba8: 0xc117a4c  jal         func_45E930
label_3b5bac:
    if (ctx->pc == 0x3B5BACu) {
        ctx->pc = 0x3B5BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5BA8u;
        // 0x3b5bac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5BB0u;
        goto label_3b5bb0;
    }
    ctx->pc = 0x3B5BA8u;
    SET_GPR_U32(ctx, 31, 0x3B5BB0u);
    ctx->pc = 0x3B5BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5BA8u;
    // 0x3b5bac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B5BA8u, 0x3B5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5BB0u;
label_3b5bb0:
    // 0x3b5bb0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b5bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5bb4:
    // 0x3b5bb4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b5bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b5bb8:
    // 0x3b5bb8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b5bb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b5bbc:
    // 0x3b5bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5bc0:
    // 0x3b5bc0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b5bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b5bc4:
    // 0x3b5bc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b5bc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5bc8:
    // 0x3b5bc8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b5bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b5bcc:
    // 0x3b5bcc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b5bccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b5bd0:
    // 0x3b5bd0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b5bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b5bd4:
    // 0x3b5bd4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b5bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b5bd8:
    // 0x3b5bd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b5bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b5bdc:
    // 0x3b5bdc: 0x40f809  jalr        $v0
label_3b5be0:
    if (ctx->pc == 0x3B5BE0u) {
        ctx->pc = 0x3B5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5BDCu;
        // 0x3b5be0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5BE4u;
        goto label_3b5be4;
    }
    ctx->pc = 0x3B5BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5BE4u);
        ctx->pc = 0x3B5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5BDCu;
        // 0x3b5be0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5BDCu, 0x3B5BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5BE4u;
label_3b5be4:
    // 0x3b5be4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3b5be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b5be8:
    // 0x3b5be8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3b5be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b5bec:
    // 0x3b5bec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3b5becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b5bf0:
    // 0x3b5bf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3b5bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b5bf4:
    // 0x3b5bf4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3b5bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b5bf8:
    // 0x3b5bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b5bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b5bfc:
    // 0x3b5bfc: 0x3e00008  jr          $ra
label_3b5c00:
    if (ctx->pc == 0x3B5C00u) {
        ctx->pc = 0x3B5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5BFCu;
        // 0x3b5c00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C04u;
        goto label_3b5c04;
    }
    ctx->pc = 0x3B5BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5BFCu;
        // 0x3b5c00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B5C04u;
label_3b5c04:
    // 0x3b5c04: 0x0  nop
    ctx->pc = 0x3b5c04u;
    // NOP
}
