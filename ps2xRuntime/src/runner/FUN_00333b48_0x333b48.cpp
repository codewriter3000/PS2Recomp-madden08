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

// Function: FUN_00333b48
// Address: 0x333b48 - 0x333cd8
void FUN_00333b48_0x333b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333b48_0x333b48");
#endif

    switch (ctx->pc) {
        case 0x333b48u: goto label_333b48;
        case 0x333b4cu: goto label_333b4c;
        case 0x333b50u: goto label_333b50;
        case 0x333b54u: goto label_333b54;
        case 0x333b58u: goto label_333b58;
        case 0x333b5cu: goto label_333b5c;
        case 0x333b60u: goto label_333b60;
        case 0x333b64u: goto label_333b64;
        case 0x333b68u: goto label_333b68;
        case 0x333b6cu: goto label_333b6c;
        case 0x333b70u: goto label_333b70;
        case 0x333b74u: goto label_333b74;
        case 0x333b78u: goto label_333b78;
        case 0x333b7cu: goto label_333b7c;
        case 0x333b80u: goto label_333b80;
        case 0x333b84u: goto label_333b84;
        case 0x333b88u: goto label_333b88;
        case 0x333b8cu: goto label_333b8c;
        case 0x333b90u: goto label_333b90;
        case 0x333b94u: goto label_333b94;
        case 0x333b98u: goto label_333b98;
        case 0x333b9cu: goto label_333b9c;
        case 0x333ba0u: goto label_333ba0;
        case 0x333ba4u: goto label_333ba4;
        case 0x333ba8u: goto label_333ba8;
        case 0x333bacu: goto label_333bac;
        case 0x333bb0u: goto label_333bb0;
        case 0x333bb4u: goto label_333bb4;
        case 0x333bb8u: goto label_333bb8;
        case 0x333bbcu: goto label_333bbc;
        case 0x333bc0u: goto label_333bc0;
        case 0x333bc4u: goto label_333bc4;
        case 0x333bc8u: goto label_333bc8;
        case 0x333bccu: goto label_333bcc;
        case 0x333bd0u: goto label_333bd0;
        case 0x333bd4u: goto label_333bd4;
        case 0x333bd8u: goto label_333bd8;
        case 0x333bdcu: goto label_333bdc;
        case 0x333be0u: goto label_333be0;
        case 0x333be4u: goto label_333be4;
        case 0x333be8u: goto label_333be8;
        case 0x333becu: goto label_333bec;
        case 0x333bf0u: goto label_333bf0;
        case 0x333bf4u: goto label_333bf4;
        case 0x333bf8u: goto label_333bf8;
        case 0x333bfcu: goto label_333bfc;
        case 0x333c00u: goto label_333c00;
        case 0x333c04u: goto label_333c04;
        case 0x333c08u: goto label_333c08;
        case 0x333c0cu: goto label_333c0c;
        case 0x333c10u: goto label_333c10;
        case 0x333c14u: goto label_333c14;
        case 0x333c18u: goto label_333c18;
        case 0x333c1cu: goto label_333c1c;
        case 0x333c20u: goto label_333c20;
        case 0x333c24u: goto label_333c24;
        case 0x333c28u: goto label_333c28;
        case 0x333c2cu: goto label_333c2c;
        case 0x333c30u: goto label_333c30;
        case 0x333c34u: goto label_333c34;
        case 0x333c38u: goto label_333c38;
        case 0x333c3cu: goto label_333c3c;
        case 0x333c40u: goto label_333c40;
        case 0x333c44u: goto label_333c44;
        case 0x333c48u: goto label_333c48;
        case 0x333c4cu: goto label_333c4c;
        case 0x333c50u: goto label_333c50;
        case 0x333c54u: goto label_333c54;
        case 0x333c58u: goto label_333c58;
        case 0x333c5cu: goto label_333c5c;
        case 0x333c60u: goto label_333c60;
        case 0x333c64u: goto label_333c64;
        case 0x333c68u: goto label_333c68;
        case 0x333c6cu: goto label_333c6c;
        case 0x333c70u: goto label_333c70;
        case 0x333c74u: goto label_333c74;
        case 0x333c78u: goto label_333c78;
        case 0x333c7cu: goto label_333c7c;
        case 0x333c80u: goto label_333c80;
        case 0x333c84u: goto label_333c84;
        case 0x333c88u: goto label_333c88;
        case 0x333c8cu: goto label_333c8c;
        case 0x333c90u: goto label_333c90;
        case 0x333c94u: goto label_333c94;
        case 0x333c98u: goto label_333c98;
        case 0x333c9cu: goto label_333c9c;
        case 0x333ca0u: goto label_333ca0;
        case 0x333ca4u: goto label_333ca4;
        case 0x333ca8u: goto label_333ca8;
        case 0x333cacu: goto label_333cac;
        case 0x333cb0u: goto label_333cb0;
        case 0x333cb4u: goto label_333cb4;
        case 0x333cb8u: goto label_333cb8;
        case 0x333cbcu: goto label_333cbc;
        case 0x333cc0u: goto label_333cc0;
        case 0x333cc4u: goto label_333cc4;
        case 0x333cc8u: goto label_333cc8;
        case 0x333cccu: goto label_333ccc;
        case 0x333cd0u: goto label_333cd0;
        case 0x333cd4u: goto label_333cd4;
        default: break;
    }

    ctx->pc = 0x333b48u;

label_333b48:
    // 0x333b48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x333b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_333b4c:
    // 0x333b4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x333b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_333b50:
    // 0x333b50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_333b54:
    // 0x333b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333b58:
    // 0x333b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_333b5c:
    // 0x333b5c: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x333b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_333b60:
    // 0x333b60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_333b64:
    if (ctx->pc == 0x333B64u) {
        ctx->pc = 0x333B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B60u;
        // 0x333b64: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B68u;
        goto label_333b68;
    }
    ctx->pc = 0x333B60u;
    {
        const bool branch_taken_0x333b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x333B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B60u;
        // 0x333b64: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b60) {
            ctx->pc = 0x333B90u;
            goto label_333b90;
        }
    }
    ctx->pc = 0x333B68u;
label_333b68:
    // 0x333b68: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x333b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_333b6c:
    // 0x333b6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_333b70:
    if (ctx->pc == 0x333B70u) {
        ctx->pc = 0x333B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B6Cu;
        // 0x333b70: 0x8e020080  lw          $v0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B74u;
        goto label_333b74;
    }
    ctx->pc = 0x333B6Cu;
    {
        const bool branch_taken_0x333b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333b6c) {
            ctx->pc = 0x333B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333B6Cu;
            // 0x333b70: 0x8e020080  lw          $v0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333B80u;
            goto label_333b80;
        }
    }
    ctx->pc = 0x333B74u;
label_333b74:
    // 0x333b74: 0xc0ce1c2  jal         func_338708
label_333b78:
    if (ctx->pc == 0x333B78u) {
        ctx->pc = 0x333B7Cu;
        goto label_333b7c;
    }
    ctx->pc = 0x333B74u;
    SET_GPR_U32(ctx, 31, 0x333B7Cu);
    ctx->pc = 0x338708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338708u, 0x333B74u, 0x333B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B7Cu;
label_333b7c:
    // 0x333b7c: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x333b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_333b80:
    // 0x333b80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_333b84:
    if (ctx->pc == 0x333B84u) {
        ctx->pc = 0x333B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B80u;
        // 0x333b84: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B88u;
        goto label_333b88;
    }
    ctx->pc = 0x333B80u;
    {
        const bool branch_taken_0x333b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333b80) {
            ctx->pc = 0x333B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333B80u;
            // 0x333b84: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333B94u;
            goto label_333b94;
        }
    }
    ctx->pc = 0x333B88u;
label_333b88:
    // 0x333b88: 0x1000004e  b           . + 4 + (0x4E << 2)
label_333b8c:
    if (ctx->pc == 0x333B8Cu) {
        ctx->pc = 0x333B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B88u;
        // 0x333b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B90u;
        goto label_333b90;
    }
    ctx->pc = 0x333B88u;
    {
        const bool branch_taken_0x333b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B88u;
        // 0x333b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b88) {
            ctx->pc = 0x333CC4u;
            goto label_333cc4;
        }
    }
    ctx->pc = 0x333B90u;
label_333b90:
    // 0x333b90: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x333b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_333b94:
    // 0x333b94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x333b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_333b98:
    // 0x333b98: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x333b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_333b9c:
    // 0x333b9c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x333b9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_333ba0:
    // 0x333ba0: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x333ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_333ba4:
    // 0x333ba4: 0x40f809  jalr        $v0
label_333ba8:
    if (ctx->pc == 0x333BA8u) {
        ctx->pc = 0x333BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BA4u;
        // 0x333ba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BACu;
        goto label_333bac;
    }
    ctx->pc = 0x333BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x333BACu);
        ctx->pc = 0x333BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BA4u;
        // 0x333ba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333BA4u, 0x333BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x333BACu;
label_333bac:
    // 0x333bac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x333bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_333bb0:
    // 0x333bb0: 0x10a0003d  beqz        $a1, . + 4 + (0x3D << 2)
label_333bb4:
    if (ctx->pc == 0x333BB4u) {
        ctx->pc = 0x333BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BB0u;
        // 0x333bb4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BB8u;
        goto label_333bb8;
    }
    ctx->pc = 0x333BB0u;
    {
        const bool branch_taken_0x333bb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BB0u;
        // 0x333bb4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bb0) {
            ctx->pc = 0x333CA8u;
            goto label_333ca8;
        }
    }
    ctx->pc = 0x333BB8u;
label_333bb8:
    // 0x333bb8: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x333bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_333bbc:
    // 0x333bbc: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_333bc0:
    if (ctx->pc == 0x333BC0u) {
        ctx->pc = 0x333BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BBCu;
        // 0x333bc0: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BC4u;
        goto label_333bc4;
    }
    ctx->pc = 0x333BBCu;
    {
        const bool branch_taken_0x333bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x333BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BBCu;
        // 0x333bc0: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bbc) {
            ctx->pc = 0x333C50u;
            goto label_333c50;
        }
    }
    ctx->pc = 0x333BC4u;
label_333bc4:
    // 0x333bc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_333bc8:
    if (ctx->pc == 0x333BC8u) {
        ctx->pc = 0x333BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BC4u;
        // 0x333bc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BCCu;
        goto label_333bcc;
    }
    ctx->pc = 0x333BC4u;
    {
        const bool branch_taken_0x333bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BC4u;
        // 0x333bc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bc4) {
            ctx->pc = 0x333C00u;
            goto label_333c00;
        }
    }
    ctx->pc = 0x333BCCu;
label_333bcc:
    // 0x333bcc: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_333bd0:
    if (ctx->pc == 0x333BD0u) {
        ctx->pc = 0x333BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BCCu;
        // 0x333bd0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BD4u;
        goto label_333bd4;
    }
    ctx->pc = 0x333BCCu;
    {
        const bool branch_taken_0x333bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x333BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BCCu;
        // 0x333bd0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bcc) {
            ctx->pc = 0x333C90u;
            goto label_333c90;
        }
    }
    ctx->pc = 0x333BD4u;
label_333bd4:
    // 0x333bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_333bd8:
    if (ctx->pc == 0x333BD8u) {
        ctx->pc = 0x333BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BD4u;
        // 0x333bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BDCu;
        goto label_333bdc;
    }
    ctx->pc = 0x333BD4u;
    {
        const bool branch_taken_0x333bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BD4u;
        // 0x333bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bd4) {
            ctx->pc = 0x333BECu;
            goto label_333bec;
        }
    }
    ctx->pc = 0x333BDCu;
label_333bdc:
    // 0x333bdc: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_333be0:
    if (ctx->pc == 0x333BE0u) {
        ctx->pc = 0x333BE4u;
        goto label_333be4;
    }
    ctx->pc = 0x333BDCu;
    {
        const bool branch_taken_0x333bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x333bdc) {
            ctx->pc = 0x333C40u;
            goto label_333c40;
        }
    }
    ctx->pc = 0x333BE4u;
label_333be4:
    // 0x333be4: 0x10000032  b           . + 4 + (0x32 << 2)
label_333be8:
    if (ctx->pc == 0x333BE8u) {
        ctx->pc = 0x333BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BE4u;
        // 0x333be8: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333BECu;
        goto label_333bec;
    }
    ctx->pc = 0x333BE4u;
    {
        const bool branch_taken_0x333be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BE4u;
        // 0x333be8: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333be4) {
            ctx->pc = 0x333CB0u;
            goto label_333cb0;
        }
    }
    ctx->pc = 0x333BECu;
label_333bec:
    // 0x333bec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x333becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_333bf0:
    // 0x333bf0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_333bf4:
    if (ctx->pc == 0x333BF4u) {
        ctx->pc = 0x333BF8u;
        goto label_333bf8;
    }
    ctx->pc = 0x333BF0u;
    {
        const bool branch_taken_0x333bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x333bf0) {
            ctx->pc = 0x333C50u;
            goto label_333c50;
        }
    }
    ctx->pc = 0x333BF8u;
label_333bf8:
    // 0x333bf8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_333bfc:
    if (ctx->pc == 0x333BFCu) {
        ctx->pc = 0x333BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BF8u;
        // 0x333bfc: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C00u;
        goto label_333c00;
    }
    ctx->pc = 0x333BF8u;
    {
        const bool branch_taken_0x333bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BF8u;
        // 0x333bfc: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bf8) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C00u;
label_333c00:
    // 0x333c00: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x333c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_333c04:
    // 0x333c04: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_333c08:
    if (ctx->pc == 0x333C08u) {
        ctx->pc = 0x333C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C04u;
        // 0x333c08: 0x28620021  slti        $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C0Cu;
        goto label_333c0c;
    }
    ctx->pc = 0x333C04u;
    {
        const bool branch_taken_0x333c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x333C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C04u;
        // 0x333c08: 0x28620021  slti        $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c04) {
            ctx->pc = 0x333C70u;
            goto label_333c70;
        }
    }
    ctx->pc = 0x333C0Cu;
label_333c0c:
    // 0x333c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_333c10:
    if (ctx->pc == 0x333C10u) {
        ctx->pc = 0x333C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C0Cu;
        // 0x333c10: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C14u;
        goto label_333c14;
    }
    ctx->pc = 0x333C0Cu;
    {
        const bool branch_taken_0x333c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C0Cu;
        // 0x333c10: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c0c) {
            ctx->pc = 0x333C24u;
            goto label_333c24;
        }
    }
    ctx->pc = 0x333C14u;
label_333c14:
    // 0x333c14: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_333c18:
    if (ctx->pc == 0x333C18u) {
        ctx->pc = 0x333C1Cu;
        goto label_333c1c;
    }
    ctx->pc = 0x333C14u;
    {
        const bool branch_taken_0x333c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x333c14) {
            ctx->pc = 0x333C60u;
            goto label_333c60;
        }
    }
    ctx->pc = 0x333C1Cu;
label_333c1c:
    // 0x333c1c: 0x10000023  b           . + 4 + (0x23 << 2)
label_333c20:
    if (ctx->pc == 0x333C20u) {
        ctx->pc = 0x333C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C1Cu;
        // 0x333c20: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C24u;
        goto label_333c24;
    }
    ctx->pc = 0x333C1Cu;
    {
        const bool branch_taken_0x333c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C1Cu;
        // 0x333c20: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c1c) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C24u;
label_333c24:
    // 0x333c24: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x333c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_333c28:
    // 0x333c28: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_333c2c:
    if (ctx->pc == 0x333C2Cu) {
        ctx->pc = 0x333C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C28u;
        // 0x333c2c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C30u;
        goto label_333c30;
    }
    ctx->pc = 0x333C28u;
    {
        const bool branch_taken_0x333c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x333C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C28u;
        // 0x333c2c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c28) {
            ctx->pc = 0x333C80u;
            goto label_333c80;
        }
    }
    ctx->pc = 0x333C30u;
label_333c30:
    // 0x333c30: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_333c34:
    if (ctx->pc == 0x333C34u) {
        ctx->pc = 0x333C38u;
        goto label_333c38;
    }
    ctx->pc = 0x333C30u;
    {
        const bool branch_taken_0x333c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x333c30) {
            ctx->pc = 0x333CA0u;
            goto label_333ca0;
        }
    }
    ctx->pc = 0x333C38u;
label_333c38:
    // 0x333c38: 0x1000001c  b           . + 4 + (0x1C << 2)
label_333c3c:
    if (ctx->pc == 0x333C3Cu) {
        ctx->pc = 0x333C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C38u;
        // 0x333c3c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C40u;
        goto label_333c40;
    }
    ctx->pc = 0x333C38u;
    {
        const bool branch_taken_0x333c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C38u;
        // 0x333c3c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c38) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C40u;
label_333c40:
    // 0x333c40: 0xc0cdcda  jal         func_337368
label_333c44:
    if (ctx->pc == 0x333C44u) {
        ctx->pc = 0x333C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C40u;
        // 0x333c44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C48u;
        goto label_333c48;
    }
    ctx->pc = 0x333C40u;
    SET_GPR_U32(ctx, 31, 0x333C48u);
    ctx->pc = 0x333C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C40u;
    // 0x333c44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337368u, 0x333C40u, 0x333C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C48u;
label_333c48:
    // 0x333c48: 0x10000018  b           . + 4 + (0x18 << 2)
label_333c4c:
    if (ctx->pc == 0x333C4Cu) {
        ctx->pc = 0x333C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C48u;
        // 0x333c4c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C50u;
        goto label_333c50;
    }
    ctx->pc = 0x333C48u;
    {
        const bool branch_taken_0x333c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C48u;
        // 0x333c4c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c48) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C50u;
label_333c50:
    // 0x333c50: 0xc0cdd16  jal         func_337458
label_333c54:
    if (ctx->pc == 0x333C54u) {
        ctx->pc = 0x333C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C50u;
        // 0x333c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C58u;
        goto label_333c58;
    }
    ctx->pc = 0x333C50u;
    SET_GPR_U32(ctx, 31, 0x333C58u);
    ctx->pc = 0x333C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C50u;
    // 0x333c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337458u, 0x333C50u, 0x333C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C58u;
label_333c58:
    // 0x333c58: 0x10000014  b           . + 4 + (0x14 << 2)
label_333c5c:
    if (ctx->pc == 0x333C5Cu) {
        ctx->pc = 0x333C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C58u;
        // 0x333c5c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C60u;
        goto label_333c60;
    }
    ctx->pc = 0x333C58u;
    {
        const bool branch_taken_0x333c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C58u;
        // 0x333c5c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c58) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C60u;
label_333c60:
    // 0x333c60: 0xc0cddac  jal         func_3376B0
label_333c64:
    if (ctx->pc == 0x333C64u) {
        ctx->pc = 0x333C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C60u;
        // 0x333c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C68u;
        goto label_333c68;
    }
    ctx->pc = 0x333C60u;
    SET_GPR_U32(ctx, 31, 0x333C68u);
    ctx->pc = 0x333C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C60u;
    // 0x333c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3376B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3376B0u, 0x333C60u, 0x333C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C68u;
label_333c68:
    // 0x333c68: 0x10000010  b           . + 4 + (0x10 << 2)
label_333c6c:
    if (ctx->pc == 0x333C6Cu) {
        ctx->pc = 0x333C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C68u;
        // 0x333c6c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C70u;
        goto label_333c70;
    }
    ctx->pc = 0x333C68u;
    {
        const bool branch_taken_0x333c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C68u;
        // 0x333c6c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c68) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C70u;
label_333c70:
    // 0x333c70: 0xc0cdec8  jal         func_337B20
label_333c74:
    if (ctx->pc == 0x333C74u) {
        ctx->pc = 0x333C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C70u;
        // 0x333c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C78u;
        goto label_333c78;
    }
    ctx->pc = 0x333C70u;
    SET_GPR_U32(ctx, 31, 0x333C78u);
    ctx->pc = 0x333C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C70u;
    // 0x333c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337B20u, 0x333C70u, 0x333C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C78u;
label_333c78:
    // 0x333c78: 0x1000000c  b           . + 4 + (0xC << 2)
label_333c7c:
    if (ctx->pc == 0x333C7Cu) {
        ctx->pc = 0x333C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C78u;
        // 0x333c7c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C80u;
        goto label_333c80;
    }
    ctx->pc = 0x333C78u;
    {
        const bool branch_taken_0x333c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C78u;
        // 0x333c7c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c78) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C80u;
label_333c80:
    // 0x333c80: 0xc0ce02a  jal         func_3380A8
label_333c84:
    if (ctx->pc == 0x333C84u) {
        ctx->pc = 0x333C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C80u;
        // 0x333c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C88u;
        goto label_333c88;
    }
    ctx->pc = 0x333C80u;
    SET_GPR_U32(ctx, 31, 0x333C88u);
    ctx->pc = 0x333C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C80u;
    // 0x333c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3380A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3380A8u, 0x333C80u, 0x333C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C88u;
label_333c88:
    // 0x333c88: 0x10000008  b           . + 4 + (0x8 << 2)
label_333c8c:
    if (ctx->pc == 0x333C8Cu) {
        ctx->pc = 0x333C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C88u;
        // 0x333c8c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C90u;
        goto label_333c90;
    }
    ctx->pc = 0x333C88u;
    {
        const bool branch_taken_0x333c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C88u;
        // 0x333c8c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c88) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333C90u;
label_333c90:
    // 0x333c90: 0xc0cdc9e  jal         func_337278
label_333c94:
    if (ctx->pc == 0x333C94u) {
        ctx->pc = 0x333C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C90u;
        // 0x333c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333C98u;
        goto label_333c98;
    }
    ctx->pc = 0x333C90u;
    SET_GPR_U32(ctx, 31, 0x333C98u);
    ctx->pc = 0x333C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C90u;
    // 0x333c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337278u, 0x333C90u, 0x333C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C98u;
label_333c98:
    // 0x333c98: 0x10000004  b           . + 4 + (0x4 << 2)
label_333c9c:
    if (ctx->pc == 0x333C9Cu) {
        ctx->pc = 0x333C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C98u;
        // 0x333c9c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333CA0u;
        goto label_333ca0;
    }
    ctx->pc = 0x333C98u;
    {
        const bool branch_taken_0x333c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C98u;
        // 0x333c9c: 0x8e03009c  lw          $v1, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c98) {
            ctx->pc = 0x333CACu;
            goto label_333cac;
        }
    }
    ctx->pc = 0x333CA0u;
label_333ca0:
    // 0x333ca0: 0xc0ce0f6  jal         func_3383D8
label_333ca4:
    if (ctx->pc == 0x333CA4u) {
        ctx->pc = 0x333CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CA0u;
        // 0x333ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333CA8u;
        goto label_333ca8;
    }
    ctx->pc = 0x333CA0u;
    SET_GPR_U32(ctx, 31, 0x333CA8u);
    ctx->pc = 0x333CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333CA0u;
    // 0x333ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3383D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3383D8u, 0x333CA0u, 0x333CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333CA8u;
label_333ca8:
    // 0x333ca8: 0x8e03009c  lw          $v1, 0x9C($s0)
    ctx->pc = 0x333ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_333cac:
    // 0x333cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333cb0:
    // 0x333cb0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_333cb4:
    if (ctx->pc == 0x333CB4u) {
        ctx->pc = 0x333CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CB0u;
        // 0x333cb4: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333CB8u;
        goto label_333cb8;
    }
    ctx->pc = 0x333CB0u;
    {
        const bool branch_taken_0x333cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x333CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CB0u;
        // 0x333cb4: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333cb0) {
            ctx->pc = 0x333CC0u;
            goto label_333cc0;
        }
    }
    ctx->pc = 0x333CB8u;
label_333cb8:
    // 0x333cb8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
label_333cbc:
    if (ctx->pc == 0x333CBCu) {
        ctx->pc = 0x333CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CB8u;
        // 0x333cbc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333CC0u;
        goto label_333cc0;
    }
    ctx->pc = 0x333CB8u;
    {
        const bool branch_taken_0x333cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x333CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CB8u;
        // 0x333cbc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333cb8) {
            ctx->pc = 0x333CC4u;
            goto label_333cc4;
        }
    }
    ctx->pc = 0x333CC0u;
label_333cc0:
    // 0x333cc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x333cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333cc4:
    // 0x333cc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x333cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_333cc8:
    // 0x333cc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x333cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333ccc:
    // 0x333ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333cd0:
    // 0x333cd0: 0x3e00008  jr          $ra
label_333cd4:
    if (ctx->pc == 0x333CD4u) {
        ctx->pc = 0x333CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CD0u;
        // 0x333cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333CD8u;
        goto label_fallthrough_0x333cd0;
    }
    ctx->pc = 0x333CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CD0u;
        // 0x333cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x333cd0:
    ctx->pc = 0x333CD8u;
}
