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

// Function: FUN_007a3b30
// Address: 0x7a3b30 - 0x7a3cd8
void FUN_007a3b30_0x7a3b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3b30_0x7a3b30");
#endif

    switch (ctx->pc) {
        case 0x7a3b30u: goto label_7a3b30;
        case 0x7a3b34u: goto label_7a3b34;
        case 0x7a3b38u: goto label_7a3b38;
        case 0x7a3b3cu: goto label_7a3b3c;
        case 0x7a3b40u: goto label_7a3b40;
        case 0x7a3b44u: goto label_7a3b44;
        case 0x7a3b48u: goto label_7a3b48;
        case 0x7a3b4cu: goto label_7a3b4c;
        case 0x7a3b50u: goto label_7a3b50;
        case 0x7a3b54u: goto label_7a3b54;
        case 0x7a3b58u: goto label_7a3b58;
        case 0x7a3b5cu: goto label_7a3b5c;
        case 0x7a3b60u: goto label_7a3b60;
        case 0x7a3b64u: goto label_7a3b64;
        case 0x7a3b68u: goto label_7a3b68;
        case 0x7a3b6cu: goto label_7a3b6c;
        case 0x7a3b70u: goto label_7a3b70;
        case 0x7a3b74u: goto label_7a3b74;
        case 0x7a3b78u: goto label_7a3b78;
        case 0x7a3b7cu: goto label_7a3b7c;
        case 0x7a3b80u: goto label_7a3b80;
        case 0x7a3b84u: goto label_7a3b84;
        case 0x7a3b88u: goto label_7a3b88;
        case 0x7a3b8cu: goto label_7a3b8c;
        case 0x7a3b90u: goto label_7a3b90;
        case 0x7a3b94u: goto label_7a3b94;
        case 0x7a3b98u: goto label_7a3b98;
        case 0x7a3b9cu: goto label_7a3b9c;
        case 0x7a3ba0u: goto label_7a3ba0;
        case 0x7a3ba4u: goto label_7a3ba4;
        case 0x7a3ba8u: goto label_7a3ba8;
        case 0x7a3bacu: goto label_7a3bac;
        case 0x7a3bb0u: goto label_7a3bb0;
        case 0x7a3bb4u: goto label_7a3bb4;
        case 0x7a3bb8u: goto label_7a3bb8;
        case 0x7a3bbcu: goto label_7a3bbc;
        case 0x7a3bc0u: goto label_7a3bc0;
        case 0x7a3bc4u: goto label_7a3bc4;
        case 0x7a3bc8u: goto label_7a3bc8;
        case 0x7a3bccu: goto label_7a3bcc;
        case 0x7a3bd0u: goto label_7a3bd0;
        case 0x7a3bd4u: goto label_7a3bd4;
        case 0x7a3bd8u: goto label_7a3bd8;
        case 0x7a3bdcu: goto label_7a3bdc;
        case 0x7a3be0u: goto label_7a3be0;
        case 0x7a3be4u: goto label_7a3be4;
        case 0x7a3be8u: goto label_7a3be8;
        case 0x7a3becu: goto label_7a3bec;
        case 0x7a3bf0u: goto label_7a3bf0;
        case 0x7a3bf4u: goto label_7a3bf4;
        case 0x7a3bf8u: goto label_7a3bf8;
        case 0x7a3bfcu: goto label_7a3bfc;
        case 0x7a3c00u: goto label_7a3c00;
        case 0x7a3c04u: goto label_7a3c04;
        case 0x7a3c08u: goto label_7a3c08;
        case 0x7a3c0cu: goto label_7a3c0c;
        case 0x7a3c10u: goto label_7a3c10;
        case 0x7a3c14u: goto label_7a3c14;
        case 0x7a3c18u: goto label_7a3c18;
        case 0x7a3c1cu: goto label_7a3c1c;
        case 0x7a3c20u: goto label_7a3c20;
        case 0x7a3c24u: goto label_7a3c24;
        case 0x7a3c28u: goto label_7a3c28;
        case 0x7a3c2cu: goto label_7a3c2c;
        case 0x7a3c30u: goto label_7a3c30;
        case 0x7a3c34u: goto label_7a3c34;
        case 0x7a3c38u: goto label_7a3c38;
        case 0x7a3c3cu: goto label_7a3c3c;
        case 0x7a3c40u: goto label_7a3c40;
        case 0x7a3c44u: goto label_7a3c44;
        case 0x7a3c48u: goto label_7a3c48;
        case 0x7a3c4cu: goto label_7a3c4c;
        case 0x7a3c50u: goto label_7a3c50;
        case 0x7a3c54u: goto label_7a3c54;
        case 0x7a3c58u: goto label_7a3c58;
        case 0x7a3c5cu: goto label_7a3c5c;
        case 0x7a3c60u: goto label_7a3c60;
        case 0x7a3c64u: goto label_7a3c64;
        case 0x7a3c68u: goto label_7a3c68;
        case 0x7a3c6cu: goto label_7a3c6c;
        case 0x7a3c70u: goto label_7a3c70;
        case 0x7a3c74u: goto label_7a3c74;
        case 0x7a3c78u: goto label_7a3c78;
        case 0x7a3c7cu: goto label_7a3c7c;
        case 0x7a3c80u: goto label_7a3c80;
        case 0x7a3c84u: goto label_7a3c84;
        case 0x7a3c88u: goto label_7a3c88;
        case 0x7a3c8cu: goto label_7a3c8c;
        case 0x7a3c90u: goto label_7a3c90;
        case 0x7a3c94u: goto label_7a3c94;
        case 0x7a3c98u: goto label_7a3c98;
        case 0x7a3c9cu: goto label_7a3c9c;
        case 0x7a3ca0u: goto label_7a3ca0;
        case 0x7a3ca4u: goto label_7a3ca4;
        case 0x7a3ca8u: goto label_7a3ca8;
        case 0x7a3cacu: goto label_7a3cac;
        case 0x7a3cb0u: goto label_7a3cb0;
        case 0x7a3cb4u: goto label_7a3cb4;
        case 0x7a3cb8u: goto label_7a3cb8;
        case 0x7a3cbcu: goto label_7a3cbc;
        case 0x7a3cc0u: goto label_7a3cc0;
        case 0x7a3cc4u: goto label_7a3cc4;
        case 0x7a3cc8u: goto label_7a3cc8;
        case 0x7a3cccu: goto label_7a3ccc;
        case 0x7a3cd0u: goto label_7a3cd0;
        case 0x7a3cd4u: goto label_7a3cd4;
        default: break;
    }

    ctx->pc = 0x7a3b30u;

label_7a3b30:
    // 0x7a3b30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a3b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7a3b34:
    // 0x7a3b34: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a3b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7a3b38:
    // 0x7a3b38: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a3b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7a3b3c:
    // 0x7a3b3c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7a3b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
label_7a3b40:
    // 0x7a3b40: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a3b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7a3b44:
    // 0x7a3b44: 0x26020a90  addiu       $v0, $s0, 0xA90
    ctx->pc = 0x7a3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2704));
label_7a3b48:
    // 0x7a3b48: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a3b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7a3b4c:
    // 0x7a3b4c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a3b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7a3b50:
    // 0x7a3b50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a3b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7a3b54:
    // 0x7a3b54: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a3b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7a3b58:
    // 0x7a3b58: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a3b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7a3b5c:
    // 0x7a3b5c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a3b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7a3b60:
    // 0x7a3b60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a3b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7a3b64:
    // 0x7a3b64: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7a3b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_7a3b68:
    // 0x7a3b68: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x7a3b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_7a3b6c:
    // 0x7a3b6c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7a3b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7a3b70:
    // 0x7a3b70: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
label_7a3b74:
    if (ctx->pc == 0x7A3B74u) {
        ctx->pc = 0x7A3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B70u;
        // 0x7a3b74: 0xafa6000c  sw          $a2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3B78u;
        goto label_7a3b78;
    }
    ctx->pc = 0x7A3B70u;
    {
        const bool branch_taken_0x7a3b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B70u;
        // 0x7a3b74: 0xafa6000c  sw          $a2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3b70) {
            ctx->pc = 0x7A3CA8u;
            goto label_7a3ca8;
        }
    }
    ctx->pc = 0x7A3B78u;
label_7a3b78:
    // 0x7a3b78: 0xc1e84c6  jal         func_7A1318
label_7a3b7c:
    if (ctx->pc == 0x7A3B7Cu) {
        ctx->pc = 0x7A3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B78u;
        // 0x7a3b7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3B80u;
        goto label_7a3b80;
    }
    ctx->pc = 0x7A3B78u;
    SET_GPR_U32(ctx, 31, 0x7A3B80u);
    ctx->pc = 0x7A3B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3B78u;
    // 0x7a3b7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A3B78u, 0x7A3B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3B80u;
label_7a3b80:
    // 0x7a3b80: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_7a3b84:
    if (ctx->pc == 0x7A3B84u) {
        ctx->pc = 0x7A3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B80u;
        // 0x7a3b84: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3B88u;
        goto label_7a3b88;
    }
    ctx->pc = 0x7A3B80u;
    {
        const bool branch_taken_0x7a3b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B80u;
        // 0x7a3b84: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3b80) {
            ctx->pc = 0x7A3CA8u;
            goto label_7a3ca8;
        }
    }
    ctx->pc = 0x7A3B88u;
label_7a3b88:
    // 0x7a3b88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a3b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a3b8c:
    // 0x7a3b8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a3b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7a3b90:
    // 0x7a3b90: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x7a3b90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7a3b94:
    // 0x7a3b94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a3b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a3b98:
    // 0x7a3b98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x7a3b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7a3b9c:
    // 0x7a3b9c: 0x42082  srl         $a0, $a0, 2
    ctx->pc = 0x7a3b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
label_7a3ba0:
    // 0x7a3ba0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7a3ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_7a3ba4:
    // 0x7a3ba4: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x7a3ba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_7a3ba8:
    // 0x7a3ba8: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
label_7a3bac:
    if (ctx->pc == 0x7A3BACu) {
        ctx->pc = 0x7A3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3BA8u;
        // 0x7a3bac: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3BB0u;
        goto label_7a3bb0;
    }
    ctx->pc = 0x7A3BA8u;
    {
        const bool branch_taken_0x7a3ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3BA8u;
        // 0x7a3bac: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3ba8) {
            ctx->pc = 0x7A3CA8u;
            goto label_7a3ca8;
        }
    }
    ctx->pc = 0x7A3BB0u;
label_7a3bb0:
    // 0x7a3bb0: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x7a3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_7a3bb4:
    // 0x7a3bb4: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x7a3bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7a3bb8:
    // 0x7a3bb8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7a3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7a3bbc:
    // 0x7a3bbc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_7a3bc0:
    // 0x7a3bc0: 0x2012  mflo        $a0
    ctx->pc = 0x7a3bc0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_7a3bc4:
    // 0x7a3bc4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7a3bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7a3bc8:
    // 0x7a3bc8: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x7a3bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
label_7a3bcc:
    // 0x7a3bcc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x7a3bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_7a3bd0:
    // 0x7a3bd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a3bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a3bd4:
    // 0x7a3bd4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x7a3bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7a3bd8:
    // 0x7a3bd8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a3bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7a3bdc:
    // 0x7a3bdc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x7a3bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7a3be0:
    // 0x7a3be0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a3be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7a3be4:
    // 0x7a3be4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x7a3be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7a3be8:
    // 0x7a3be8: 0x80740004  lb          $s4, 0x4($v1)
    ctx->pc = 0x7a3be8u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7a3bec:
    // 0x7a3bec: 0x1a800029  blez        $s4, . + 4 + (0x29 << 2)
label_7a3bf0:
    if (ctx->pc == 0x7A3BF0u) {
        ctx->pc = 0x7A3BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3BECu;
        // 0x7a3bf0: 0x24b50001  addiu       $s5, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3BF4u;
        goto label_7a3bf4;
    }
    ctx->pc = 0x7A3BECu;
    {
        const bool branch_taken_0x7a3bec = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x7A3BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3BECu;
        // 0x7a3bf0: 0x24b50001  addiu       $s5, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3bec) {
            ctx->pc = 0x7A3C94u;
            goto label_7a3c94;
        }
    }
    ctx->pc = 0x7A3BF4u;
label_7a3bf4:
    // 0x7a3bf4: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x7a3bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_7a3bf8:
    // 0x7a3bf8: 0x2471000d  addiu       $s1, $v1, 0xD
    ctx->pc = 0x7a3bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 13));
label_7a3bfc:
    // 0x7a3bfc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7a3c00:
    // 0x7a3c00: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x7a3c00u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
label_7a3c04:
    // 0x7a3c04: 0x800013  mtlo        $a0
    ctx->pc = 0x7a3c04u;
    ctx->lo = GPR_U64(ctx, 4);
label_7a3c08:
    // 0x7a3c08: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7a3c08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a3c0c:
    // 0x7a3c0c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x7a3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7a3c10:
    // 0x7a3c10: 0x24760a90  addiu       $s6, $v1, 0xA90
    ctx->pc = 0x7a3c10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 2704));
label_7a3c14:
    // 0x7a3c14: 0x70a41000  madd        $v0, $a1, $a0
    ctx->pc = 0x7a3c14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7a3c18:
    // 0x7a3c18: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a3c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7a3c1c:
    // 0x7a3c1c: 0x24840ca0  addiu       $a0, $a0, 0xCA0
    ctx->pc = 0x7a3c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3232));
label_7a3c20:
    // 0x7a3c20: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x7a3c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7a3c24:
    // 0x7a3c24: 0x0  nop
    ctx->pc = 0x7a3c24u;
    // NOP
label_7a3c28:
    // 0x7a3c28: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x7a3c28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7a3c2c:
    // 0x7a3c2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7a3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7a3c30:
    // 0x7a3c30: 0x50a20015  beql        $a1, $v0, . + 4 + (0x15 << 2)
label_7a3c34:
    if (ctx->pc == 0x7A3C34u) {
        ctx->pc = 0x7A3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C30u;
        // 0x7a3c34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C38u;
        goto label_7a3c38;
    }
    ctx->pc = 0x7A3C30u;
    {
        const bool branch_taken_0x7a3c30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a3c30) {
            ctx->pc = 0x7A3C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3C30u;
            // 0x7a3c34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3C88u;
            goto label_7a3c88;
        }
    }
    ctx->pc = 0x7A3C38u;
label_7a3c38:
    // 0x7a3c38: 0xc1e939e  jal         func_7A4E78
label_7a3c3c:
    if (ctx->pc == 0x7A3C3Cu) {
        ctx->pc = 0x7A3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C38u;
        // 0x7a3c3c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C40u;
        goto label_7a3c40;
    }
    ctx->pc = 0x7A3C38u;
    SET_GPR_U32(ctx, 31, 0x7A3C40u);
    ctx->pc = 0x7A3C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3C38u;
    // 0x7a3c3c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4E78u, 0x7A3C38u, 0x7A3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3C40u;
label_7a3c40:
    // 0x7a3c40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a3c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a3c44:
    // 0x7a3c44: 0x8fc3c560  lw          $v1, -0x3AA0($fp)
    ctx->pc = 0x7a3c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294952288)));
label_7a3c48:
    // 0x7a3c48: 0x86620014  lh          $v0, 0x14($s3)
    ctx->pc = 0x7a3c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
label_7a3c4c:
    // 0x7a3c4c: 0x96650018  lhu         $a1, 0x18($s3)
    ctx->pc = 0x7a3c4cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
label_7a3c50:
    // 0x7a3c50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7a3c54:
    // 0x7a3c54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7a3c58:
    // 0x7a3c58: 0xc1e94cc  jal         func_7A5330
label_7a3c5c:
    if (ctx->pc == 0x7A3C5Cu) {
        ctx->pc = 0x7A3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C58u;
        // 0x7a3c5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C60u;
        goto label_7a3c60;
    }
    ctx->pc = 0x7A3C58u;
    SET_GPR_U32(ctx, 31, 0x7A3C60u);
    ctx->pc = 0x7A3C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3C58u;
    // 0x7a3c5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5330u, 0x7A3C58u, 0x7A3C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3C60u;
label_7a3c60:
    // 0x7a3c60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7a3c64:
    if (ctx->pc == 0x7A3C64u) {
        ctx->pc = 0x7A3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C60u;
        // 0x7a3c64: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C68u;
        goto label_7a3c68;
    }
    ctx->pc = 0x7A3C60u;
    {
        const bool branch_taken_0x7a3c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C60u;
        // 0x7a3c64: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3c60) {
            ctx->pc = 0x7A3C84u;
            goto label_7a3c84;
        }
    }
    ctx->pc = 0x7A3C68u;
label_7a3c68:
    // 0x7a3c68: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x7a3c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_7a3c6c:
    // 0x7a3c6c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x7a3c6cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7a3c70:
    // 0x7a3c70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a3c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a3c74:
    // 0x7a3c74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7a3c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7a3c78:
    // 0x7a3c78: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x7a3c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7a3c7c:
    // 0x7a3c7c: 0x60f809  jalr        $v1
label_7a3c80:
    if (ctx->pc == 0x7A3C80u) {
        ctx->pc = 0x7A3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C7Cu;
        // 0x7a3c80: 0xd73004  sllv        $a2, $s7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C84u;
        goto label_7a3c84;
    }
    ctx->pc = 0x7A3C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7A3C84u);
        ctx->pc = 0x7A3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C7Cu;
        // 0x7a3c80: 0xd73004  sllv        $a2, $s7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3C7Cu, 0x7A3C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A3C84u;
label_7a3c84:
    // 0x7a3c84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a3c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7a3c88:
    // 0x7a3c88: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x7a3c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7a3c8c:
    // 0x7a3c8c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_7a3c90:
    if (ctx->pc == 0x7A3C90u) {
        ctx->pc = 0x7A3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C8Cu;
        // 0x7a3c90: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3C94u;
        goto label_7a3c94;
    }
    ctx->pc = 0x7A3C8Cu;
    {
        const bool branch_taken_0x7a3c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3C8Cu;
        // 0x7a3c90: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3c8c) {
            ctx->pc = 0x7A3C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3c28;
        }
    }
    ctx->pc = 0x7A3C94u;
label_7a3c94:
    // 0x7a3c94: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7a3c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7a3c98:
    // 0x7a3c98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7a3c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7a3c9c:
    // 0x7a3c9c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x7a3c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7a3ca0:
    // 0x7a3ca0: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_7a3ca4:
    if (ctx->pc == 0x7A3CA4u) {
        ctx->pc = 0x7A3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3CA0u;
        // 0x7a3ca4: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3CA8u;
        goto label_7a3ca8;
    }
    ctx->pc = 0x7A3CA0u;
    {
        const bool branch_taken_0x7a3ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3CA0u;
        // 0x7a3ca4: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3ca0) {
            ctx->pc = 0x7A3BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3bd0;
        }
    }
    ctx->pc = 0x7A3CA8u;
label_7a3ca8:
    // 0x7a3ca8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a3ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7a3cac:
    // 0x7a3cac: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a3cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7a3cb0:
    // 0x7a3cb0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a3cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7a3cb4:
    // 0x7a3cb4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a3cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7a3cb8:
    // 0x7a3cb8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a3cb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a3cbc:
    // 0x7a3cbc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a3cbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a3cc0:
    // 0x7a3cc0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a3cc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a3cc4:
    // 0x7a3cc4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a3cc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a3cc8:
    // 0x7a3cc8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a3cc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a3ccc:
    // 0x7a3ccc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a3cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7a3cd0:
    // 0x7a3cd0: 0x3e00008  jr          $ra
label_7a3cd4:
    if (ctx->pc == 0x7A3CD4u) {
        ctx->pc = 0x7A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3CD0u;
        // 0x7a3cd4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3CD8u;
        goto label_fallthrough_0x7a3cd0;
    }
    ctx->pc = 0x7A3CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3CD0u;
        // 0x7a3cd4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a3cd0:
    ctx->pc = 0x7A3CD8u;
}
