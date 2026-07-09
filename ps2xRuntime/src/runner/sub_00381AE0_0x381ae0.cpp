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

// Function: sub_00381AE0
// Address: 0x381ae0 - 0x381d78
void sub_00381AE0_0x381ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00381AE0_0x381ae0");
#endif

    switch (ctx->pc) {
        case 0x381ae0u: goto label_381ae0;
        case 0x381ae4u: goto label_381ae4;
        case 0x381ae8u: goto label_381ae8;
        case 0x381aecu: goto label_381aec;
        case 0x381af0u: goto label_381af0;
        case 0x381af4u: goto label_381af4;
        case 0x381af8u: goto label_381af8;
        case 0x381afcu: goto label_381afc;
        case 0x381b00u: goto label_381b00;
        case 0x381b04u: goto label_381b04;
        case 0x381b08u: goto label_381b08;
        case 0x381b0cu: goto label_381b0c;
        case 0x381b10u: goto label_381b10;
        case 0x381b14u: goto label_381b14;
        case 0x381b18u: goto label_381b18;
        case 0x381b1cu: goto label_381b1c;
        case 0x381b20u: goto label_381b20;
        case 0x381b24u: goto label_381b24;
        case 0x381b28u: goto label_381b28;
        case 0x381b2cu: goto label_381b2c;
        case 0x381b30u: goto label_381b30;
        case 0x381b34u: goto label_381b34;
        case 0x381b38u: goto label_381b38;
        case 0x381b3cu: goto label_381b3c;
        case 0x381b40u: goto label_381b40;
        case 0x381b44u: goto label_381b44;
        case 0x381b48u: goto label_381b48;
        case 0x381b4cu: goto label_381b4c;
        case 0x381b50u: goto label_381b50;
        case 0x381b54u: goto label_381b54;
        case 0x381b58u: goto label_381b58;
        case 0x381b5cu: goto label_381b5c;
        case 0x381b60u: goto label_381b60;
        case 0x381b64u: goto label_381b64;
        case 0x381b68u: goto label_381b68;
        case 0x381b6cu: goto label_381b6c;
        case 0x381b70u: goto label_381b70;
        case 0x381b74u: goto label_381b74;
        case 0x381b78u: goto label_381b78;
        case 0x381b7cu: goto label_381b7c;
        case 0x381b80u: goto label_381b80;
        case 0x381b84u: goto label_381b84;
        case 0x381b88u: goto label_381b88;
        case 0x381b8cu: goto label_381b8c;
        case 0x381b90u: goto label_381b90;
        case 0x381b94u: goto label_381b94;
        case 0x381b98u: goto label_381b98;
        case 0x381b9cu: goto label_381b9c;
        case 0x381ba0u: goto label_381ba0;
        case 0x381ba4u: goto label_381ba4;
        case 0x381ba8u: goto label_381ba8;
        case 0x381bacu: goto label_381bac;
        case 0x381bb0u: goto label_381bb0;
        case 0x381bb4u: goto label_381bb4;
        case 0x381bb8u: goto label_381bb8;
        case 0x381bbcu: goto label_381bbc;
        case 0x381bc0u: goto label_381bc0;
        case 0x381bc4u: goto label_381bc4;
        case 0x381bc8u: goto label_381bc8;
        case 0x381bccu: goto label_381bcc;
        case 0x381bd0u: goto label_381bd0;
        case 0x381bd4u: goto label_381bd4;
        case 0x381bd8u: goto label_381bd8;
        case 0x381bdcu: goto label_381bdc;
        case 0x381be0u: goto label_381be0;
        case 0x381be4u: goto label_381be4;
        case 0x381be8u: goto label_381be8;
        case 0x381becu: goto label_381bec;
        case 0x381bf0u: goto label_381bf0;
        case 0x381bf4u: goto label_381bf4;
        case 0x381bf8u: goto label_381bf8;
        case 0x381bfcu: goto label_381bfc;
        case 0x381c00u: goto label_381c00;
        case 0x381c04u: goto label_381c04;
        case 0x381c08u: goto label_381c08;
        case 0x381c0cu: goto label_381c0c;
        case 0x381c10u: goto label_381c10;
        case 0x381c14u: goto label_381c14;
        case 0x381c18u: goto label_381c18;
        case 0x381c1cu: goto label_381c1c;
        case 0x381c20u: goto label_381c20;
        case 0x381c24u: goto label_381c24;
        case 0x381c28u: goto label_381c28;
        case 0x381c2cu: goto label_381c2c;
        case 0x381c30u: goto label_381c30;
        case 0x381c34u: goto label_381c34;
        case 0x381c38u: goto label_381c38;
        case 0x381c3cu: goto label_381c3c;
        case 0x381c40u: goto label_381c40;
        case 0x381c44u: goto label_381c44;
        case 0x381c48u: goto label_381c48;
        case 0x381c4cu: goto label_381c4c;
        case 0x381c50u: goto label_381c50;
        case 0x381c54u: goto label_381c54;
        case 0x381c58u: goto label_381c58;
        case 0x381c5cu: goto label_381c5c;
        case 0x381c60u: goto label_381c60;
        case 0x381c64u: goto label_381c64;
        case 0x381c68u: goto label_381c68;
        case 0x381c6cu: goto label_381c6c;
        case 0x381c70u: goto label_381c70;
        case 0x381c74u: goto label_381c74;
        case 0x381c78u: goto label_381c78;
        case 0x381c7cu: goto label_381c7c;
        case 0x381c80u: goto label_381c80;
        case 0x381c84u: goto label_381c84;
        case 0x381c88u: goto label_381c88;
        case 0x381c8cu: goto label_381c8c;
        case 0x381c90u: goto label_381c90;
        case 0x381c94u: goto label_381c94;
        case 0x381c98u: goto label_381c98;
        case 0x381c9cu: goto label_381c9c;
        case 0x381ca0u: goto label_381ca0;
        case 0x381ca4u: goto label_381ca4;
        case 0x381ca8u: goto label_381ca8;
        case 0x381cacu: goto label_381cac;
        case 0x381cb0u: goto label_381cb0;
        case 0x381cb4u: goto label_381cb4;
        case 0x381cb8u: goto label_381cb8;
        case 0x381cbcu: goto label_381cbc;
        case 0x381cc0u: goto label_381cc0;
        case 0x381cc4u: goto label_381cc4;
        case 0x381cc8u: goto label_381cc8;
        case 0x381cccu: goto label_381ccc;
        case 0x381cd0u: goto label_381cd0;
        case 0x381cd4u: goto label_381cd4;
        case 0x381cd8u: goto label_381cd8;
        case 0x381cdcu: goto label_381cdc;
        case 0x381ce0u: goto label_381ce0;
        case 0x381ce4u: goto label_381ce4;
        case 0x381ce8u: goto label_381ce8;
        case 0x381cecu: goto label_381cec;
        case 0x381cf0u: goto label_381cf0;
        case 0x381cf4u: goto label_381cf4;
        case 0x381cf8u: goto label_381cf8;
        case 0x381cfcu: goto label_381cfc;
        case 0x381d00u: goto label_381d00;
        case 0x381d04u: goto label_381d04;
        case 0x381d08u: goto label_381d08;
        case 0x381d0cu: goto label_381d0c;
        case 0x381d10u: goto label_381d10;
        case 0x381d14u: goto label_381d14;
        case 0x381d18u: goto label_381d18;
        case 0x381d1cu: goto label_381d1c;
        case 0x381d20u: goto label_381d20;
        case 0x381d24u: goto label_381d24;
        case 0x381d28u: goto label_381d28;
        case 0x381d2cu: goto label_381d2c;
        case 0x381d30u: goto label_381d30;
        case 0x381d34u: goto label_381d34;
        case 0x381d38u: goto label_381d38;
        case 0x381d3cu: goto label_381d3c;
        case 0x381d40u: goto label_381d40;
        case 0x381d44u: goto label_381d44;
        case 0x381d48u: goto label_381d48;
        case 0x381d4cu: goto label_381d4c;
        case 0x381d50u: goto label_381d50;
        case 0x381d54u: goto label_381d54;
        case 0x381d58u: goto label_381d58;
        case 0x381d5cu: goto label_381d5c;
        case 0x381d60u: goto label_381d60;
        case 0x381d64u: goto label_381d64;
        case 0x381d68u: goto label_381d68;
        case 0x381d6cu: goto label_381d6c;
        case 0x381d70u: goto label_381d70;
        case 0x381d74u: goto label_381d74;
        default: break;
    }

    ctx->pc = 0x381ae0u;

label_381ae0:
    // 0x381ae0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x381ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_381ae4:
    // 0x381ae4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x381ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_381ae8:
    // 0x381ae8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x381ae8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381aec:
    // 0x381aec: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x381aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_381af0:
    // 0x381af0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x381af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_381af4:
    // 0x381af4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x381af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_381af8:
    // 0x381af8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x381af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_381afc:
    // 0x381afc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x381afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381b00:
    // 0x381b00: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x381b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_381b04:
    // 0x381b04: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x381b04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381b08:
    // 0x381b08: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x381b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_381b0c:
    // 0x381b0c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x381b0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_381b10:
    // 0x381b10: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x381b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_381b14:
    // 0x381b14: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x381b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_381b18:
    // 0x381b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381b1c:
    // 0x381b1c: 0xc115cd0  jal         func_457340
label_381b20:
    if (ctx->pc == 0x381B20u) {
        ctx->pc = 0x381B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B1Cu;
        // 0x381b20: 0x120b82d  daddu       $s7, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B24u;
        goto label_381b24;
    }
    ctx->pc = 0x381B1Cu;
    SET_GPR_U32(ctx, 31, 0x381B24u);
    ctx->pc = 0x381B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381B1Cu;
    // 0x381b20: 0x120b82d  daddu       $s7, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x381B1Cu, 0x381B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381B24u;
label_381b24:
    // 0x381b24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x381b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_381b28:
    // 0x381b28: 0xae900014  sw          $s0, 0x14($s4)
    ctx->pc = 0x381b28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 16));
label_381b2c:
    // 0x381b2c: 0x2463ee68  addiu       $v1, $v1, -0x1198
    ctx->pc = 0x381b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962792));
label_381b30:
    // 0x381b30: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x381b30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_381b34:
    // 0x381b34: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x381b34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_381b38:
    // 0x381b38: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x381b38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_381b3c:
    // 0x381b3c: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x381b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_381b40:
    // 0x381b40: 0xc117170  jal         func_45C5C0
label_381b44:
    if (ctx->pc == 0x381B44u) {
        ctx->pc = 0x381B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B40u;
        // 0x381b44: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B48u;
        goto label_381b48;
    }
    ctx->pc = 0x381B40u;
    SET_GPR_U32(ctx, 31, 0x381B48u);
    ctx->pc = 0x381B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381B40u;
    // 0x381b44: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381B40u, 0x381B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381B48u;
label_381b48:
    // 0x381b48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x381b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381b4c:
    // 0x381b4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x381b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_381b50:
    // 0x381b50: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x381b50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_381b54:
    // 0x381b54: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x381b54u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381b58:
    // 0x381b58: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381b5c:
    // 0x381b5c: 0xc1eb99e  jal         func_7AE678
label_381b60:
    if (ctx->pc == 0x381B60u) {
        ctx->pc = 0x381B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B5Cu;
        // 0x381b60: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B64u;
        goto label_381b64;
    }
    ctx->pc = 0x381B5Cu;
    SET_GPR_U32(ctx, 31, 0x381B64u);
    ctx->pc = 0x381B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381B5Cu;
    // 0x381b60: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381B5Cu, 0x381B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381B64u;
label_381b64:
    // 0x381b64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381b68:
    // 0x381b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381b6c:
    // 0x381b6c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381b70:
    // 0x381b70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381b74:
    // 0x381b74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x381b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381b78:
    // 0x381b78: 0x60f809  jalr        $v1
label_381b7c:
    if (ctx->pc == 0x381B7Cu) {
        ctx->pc = 0x381B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B78u;
        // 0x381b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B80u;
        goto label_381b80;
    }
    ctx->pc = 0x381B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381B80u);
        ctx->pc = 0x381B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B78u;
        // 0x381b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381B78u, 0x381B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381B80u;
label_381b80:
    // 0x381b80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x381b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_381b84:
    // 0x381b84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381b88:
    // 0x381b88: 0xc1eb8d2  jal         func_7AE348
label_381b8c:
    if (ctx->pc == 0x381B8Cu) {
        ctx->pc = 0x381B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B88u;
        // 0x381b8c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B90u;
        goto label_381b90;
    }
    ctx->pc = 0x381B88u;
    SET_GPR_U32(ctx, 31, 0x381B90u);
    ctx->pc = 0x381B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381B88u;
    // 0x381b8c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381B88u, 0x381B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381B90u;
label_381b90:
    // 0x381b90: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_381b94:
    if (ctx->pc == 0x381B94u) {
        ctx->pc = 0x381B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B90u;
        // 0x381b94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381B98u;
        goto label_381b98;
    }
    ctx->pc = 0x381B90u;
    {
        const bool branch_taken_0x381b90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x381B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381B90u;
        // 0x381b94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381b90) {
            ctx->pc = 0x381BD8u;
            goto label_381bd8;
        }
    }
    ctx->pc = 0x381B98u;
label_381b98:
    // 0x381b98: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x381b98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_381b9c:
    // 0x381b9c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x381b9cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381ba0:
    // 0x381ba0: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381ba4:
    // 0x381ba4: 0xc1eb99e  jal         func_7AE678
label_381ba8:
    if (ctx->pc == 0x381BA8u) {
        ctx->pc = 0x381BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BA4u;
        // 0x381ba8: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381BACu;
        goto label_381bac;
    }
    ctx->pc = 0x381BA4u;
    SET_GPR_U32(ctx, 31, 0x381BACu);
    ctx->pc = 0x381BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381BA4u;
    // 0x381ba8: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381BA4u, 0x381BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381BACu;
label_381bac:
    // 0x381bac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381bb0:
    // 0x381bb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381bb4:
    // 0x381bb4: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381bb8:
    // 0x381bb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381bbc:
    // 0x381bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x381bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381bc0:
    // 0x381bc0: 0x60f809  jalr        $v1
label_381bc4:
    if (ctx->pc == 0x381BC4u) {
        ctx->pc = 0x381BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BC0u;
        // 0x381bc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381BC8u;
        goto label_381bc8;
    }
    ctx->pc = 0x381BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381BC8u);
        ctx->pc = 0x381BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BC0u;
        // 0x381bc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381BC0u, 0x381BC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381BC8u;
label_381bc8:
    // 0x381bc8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x381bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_381bcc:
    // 0x381bcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381bd0:
    // 0x381bd0: 0xc1eb8d2  jal         func_7AE348
label_381bd4:
    if (ctx->pc == 0x381BD4u) {
        ctx->pc = 0x381BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BD0u;
        // 0x381bd4: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381BD8u;
        goto label_381bd8;
    }
    ctx->pc = 0x381BD0u;
    SET_GPR_U32(ctx, 31, 0x381BD8u);
    ctx->pc = 0x381BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381BD0u;
    // 0x381bd4: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381BD0u, 0x381BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381BD8u;
label_381bd8:
    // 0x381bd8: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
label_381bdc:
    if (ctx->pc == 0x381BDCu) {
        ctx->pc = 0x381BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BD8u;
        // 0x381bdc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381BE0u;
        goto label_381be0;
    }
    ctx->pc = 0x381BD8u;
    {
        const bool branch_taken_0x381bd8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x381BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BD8u;
        // 0x381bdc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381bd8) {
            ctx->pc = 0x381C20u;
            goto label_381c20;
        }
    }
    ctx->pc = 0x381BE0u;
label_381be0:
    // 0x381be0: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x381be0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_381be4:
    // 0x381be4: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x381be4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381be8:
    // 0x381be8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381bec:
    // 0x381bec: 0xc1eb99e  jal         func_7AE678
label_381bf0:
    if (ctx->pc == 0x381BF0u) {
        ctx->pc = 0x381BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381BECu;
        // 0x381bf0: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381BF4u;
        goto label_381bf4;
    }
    ctx->pc = 0x381BECu;
    SET_GPR_U32(ctx, 31, 0x381BF4u);
    ctx->pc = 0x381BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381BECu;
    // 0x381bf0: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381BECu, 0x381BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381BF4u;
label_381bf4:
    // 0x381bf4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381bf8:
    // 0x381bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381bfc:
    // 0x381bfc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381c00:
    // 0x381c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381c04:
    // 0x381c04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x381c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381c08:
    // 0x381c08: 0x60f809  jalr        $v1
label_381c0c:
    if (ctx->pc == 0x381C0Cu) {
        ctx->pc = 0x381C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C08u;
        // 0x381c0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C10u;
        goto label_381c10;
    }
    ctx->pc = 0x381C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381C10u);
        ctx->pc = 0x381C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C08u;
        // 0x381c0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381C08u, 0x381C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381C10u;
label_381c10:
    // 0x381c10: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x381c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_381c14:
    // 0x381c14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381c18:
    // 0x381c18: 0xc1eb8d2  jal         func_7AE348
label_381c1c:
    if (ctx->pc == 0x381C1Cu) {
        ctx->pc = 0x381C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C18u;
        // 0x381c1c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C20u;
        goto label_381c20;
    }
    ctx->pc = 0x381C18u;
    SET_GPR_U32(ctx, 31, 0x381C20u);
    ctx->pc = 0x381C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381C18u;
    // 0x381c1c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381C18u, 0x381C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381C20u;
label_381c20:
    // 0x381c20: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_381c24:
    if (ctx->pc == 0x381C24u) {
        ctx->pc = 0x381C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C20u;
        // 0x381c24: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C28u;
        goto label_381c28;
    }
    ctx->pc = 0x381C20u;
    {
        const bool branch_taken_0x381c20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x381C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C20u;
        // 0x381c24: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381c20) {
            ctx->pc = 0x381C68u;
            goto label_381c68;
        }
    }
    ctx->pc = 0x381C28u;
label_381c28:
    // 0x381c28: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x381c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_381c2c:
    // 0x381c2c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x381c2cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381c30:
    // 0x381c30: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381c34:
    // 0x381c34: 0xc1eb99e  jal         func_7AE678
label_381c38:
    if (ctx->pc == 0x381C38u) {
        ctx->pc = 0x381C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C34u;
        // 0x381c38: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C3Cu;
        goto label_381c3c;
    }
    ctx->pc = 0x381C34u;
    SET_GPR_U32(ctx, 31, 0x381C3Cu);
    ctx->pc = 0x381C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381C34u;
    // 0x381c38: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381C34u, 0x381C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381C3Cu;
label_381c3c:
    // 0x381c3c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381c40:
    // 0x381c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381c44:
    // 0x381c44: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381c48:
    // 0x381c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381c4c:
    // 0x381c4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x381c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381c50:
    // 0x381c50: 0x60f809  jalr        $v1
label_381c54:
    if (ctx->pc == 0x381C54u) {
        ctx->pc = 0x381C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C50u;
        // 0x381c54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C58u;
        goto label_381c58;
    }
    ctx->pc = 0x381C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381C58u);
        ctx->pc = 0x381C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C50u;
        // 0x381c54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381C50u, 0x381C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381C58u;
label_381c58:
    // 0x381c58: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x381c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_381c5c:
    // 0x381c5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381c60:
    // 0x381c60: 0xc1eb8d2  jal         func_7AE348
label_381c64:
    if (ctx->pc == 0x381C64u) {
        ctx->pc = 0x381C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C60u;
        // 0x381c64: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C68u;
        goto label_381c68;
    }
    ctx->pc = 0x381C60u;
    SET_GPR_U32(ctx, 31, 0x381C68u);
    ctx->pc = 0x381C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381C60u;
    // 0x381c64: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381C60u, 0x381C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381C68u;
label_381c68:
    // 0x381c68: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x381c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_381c6c:
    // 0x381c6c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x381c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_381c70:
    // 0x381c70: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x381c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_381c74:
    // 0x381c74: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x381c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_381c78:
    // 0x381c78: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x381c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381c7c:
    // 0x381c7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x381c7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_381c80:
    // 0x381c80: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x381c80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381c84:
    // 0x381c84: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x381c84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381c88:
    // 0x381c88: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x381c88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381c8c:
    // 0x381c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381c90:
    // 0x381c90: 0x3e00008  jr          $ra
label_381c94:
    if (ctx->pc == 0x381C94u) {
        ctx->pc = 0x381C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C90u;
        // 0x381c94: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381C98u;
        goto label_381c98;
    }
    ctx->pc = 0x381C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381C90u;
        // 0x381c94: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381C98u;
label_381c98:
    // 0x381c98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x381c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_381c9c:
    // 0x381c9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x381c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_381ca0:
    // 0x381ca0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x381ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_381ca4:
    // 0x381ca4: 0x2442ee68  addiu       $v0, $v0, -0x1198
    ctx->pc = 0x381ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962792));
label_381ca8:
    // 0x381ca8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x381ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381cac:
    // 0x381cac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x381cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_381cb0:
    // 0x381cb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x381cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_381cb4:
    // 0x381cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381cb8:
    // 0x381cb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x381cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381cbc:
    // 0x381cbc: 0xc117170  jal         func_45C5C0
label_381cc0:
    if (ctx->pc == 0x381CC0u) {
        ctx->pc = 0x381CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CBCu;
        // 0x381cc0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CC4u;
        goto label_381cc4;
    }
    ctx->pc = 0x381CBCu;
    SET_GPR_U32(ctx, 31, 0x381CC4u);
    ctx->pc = 0x381CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381CBCu;
    // 0x381cc0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381CBCu, 0x381CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381CC4u;
label_381cc4:
    // 0x381cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x381cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381cc8:
    // 0x381cc8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x381cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_381ccc:
    // 0x381ccc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381cd0:
    // 0x381cd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381cd4:
    // 0x381cd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381cd8:
    // 0x381cd8: 0x60f809  jalr        $v1
label_381cdc:
    if (ctx->pc == 0x381CDCu) {
        ctx->pc = 0x381CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CD8u;
        // 0x381cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CE0u;
        goto label_381ce0;
    }
    ctx->pc = 0x381CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381CE0u);
        ctx->pc = 0x381CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CD8u;
        // 0x381cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381CD8u, 0x381CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381CE0u;
label_381ce0:
    // 0x381ce0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x381ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_381ce4:
    // 0x381ce4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381ce8:
    if (ctx->pc == 0x381CE8u) {
        ctx->pc = 0x381CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CE4u;
        // 0x381ce8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CECu;
        goto label_381cec;
    }
    ctx->pc = 0x381CE4u;
    {
        const bool branch_taken_0x381ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381ce4) {
            ctx->pc = 0x381CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381CE4u;
            // 0x381ce8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D04u;
            goto label_381d04;
        }
    }
    ctx->pc = 0x381CECu;
label_381cec:
    // 0x381cec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381cf0:
    // 0x381cf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381cf4:
    // 0x381cf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381cf8:
    // 0x381cf8: 0x60f809  jalr        $v1
label_381cfc:
    if (ctx->pc == 0x381CFCu) {
        ctx->pc = 0x381CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CF8u;
        // 0x381cfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D00u;
        goto label_381d00;
    }
    ctx->pc = 0x381CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D00u);
        ctx->pc = 0x381CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CF8u;
        // 0x381cfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381CF8u, 0x381D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D00u;
label_381d00:
    // 0x381d00: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x381d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_381d04:
    // 0x381d04: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381d08:
    if (ctx->pc == 0x381D08u) {
        ctx->pc = 0x381D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D04u;
        // 0x381d08: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D0Cu;
        goto label_381d0c;
    }
    ctx->pc = 0x381D04u;
    {
        const bool branch_taken_0x381d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381d04) {
            ctx->pc = 0x381D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381D04u;
            // 0x381d08: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D24u;
            goto label_381d24;
        }
    }
    ctx->pc = 0x381D0Cu;
label_381d0c:
    // 0x381d0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381d10:
    // 0x381d10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381d14:
    // 0x381d14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381d18:
    // 0x381d18: 0x60f809  jalr        $v1
label_381d1c:
    if (ctx->pc == 0x381D1Cu) {
        ctx->pc = 0x381D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D18u;
        // 0x381d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D20u;
        goto label_381d20;
    }
    ctx->pc = 0x381D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D20u);
        ctx->pc = 0x381D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D18u;
        // 0x381d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D18u, 0x381D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D20u;
label_381d20:
    // 0x381d20: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x381d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_381d24:
    // 0x381d24: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381d28:
    if (ctx->pc == 0x381D28u) {
        ctx->pc = 0x381D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D24u;
        // 0x381d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D2Cu;
        goto label_381d2c;
    }
    ctx->pc = 0x381D24u;
    {
        const bool branch_taken_0x381d24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381d24) {
            ctx->pc = 0x381D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381D24u;
            // 0x381d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D44u;
            goto label_381d44;
        }
    }
    ctx->pc = 0x381D2Cu;
label_381d2c:
    // 0x381d2c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381d30:
    // 0x381d30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381d34:
    // 0x381d34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381d38:
    // 0x381d38: 0x60f809  jalr        $v1
label_381d3c:
    if (ctx->pc == 0x381D3Cu) {
        ctx->pc = 0x381D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D38u;
        // 0x381d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D40u;
        goto label_381d40;
    }
    ctx->pc = 0x381D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D40u);
        ctx->pc = 0x381D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D38u;
        // 0x381d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D38u, 0x381D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D40u;
label_381d40:
    // 0x381d40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381d44:
    // 0x381d44: 0xc115cda  jal         func_457368
label_381d48:
    if (ctx->pc == 0x381D48u) {
        ctx->pc = 0x381D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D44u;
        // 0x381d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D4Cu;
        goto label_381d4c;
    }
    ctx->pc = 0x381D44u;
    SET_GPR_U32(ctx, 31, 0x381D4Cu);
    ctx->pc = 0x381D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381D44u;
    // 0x381d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381D44u, 0x381D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381D4Cu;
label_381d4c:
    // 0x381d4c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x381d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_381d50:
    // 0x381d50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_381d54:
    if (ctx->pc == 0x381D54u) {
        ctx->pc = 0x381D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D50u;
        // 0x381d54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D58u;
        goto label_381d58;
    }
    ctx->pc = 0x381D50u;
    {
        const bool branch_taken_0x381d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x381D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D50u;
        // 0x381d54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381d50) {
            ctx->pc = 0x381D64u;
            goto label_381d64;
        }
    }
    ctx->pc = 0x381D58u;
label_381d58:
    // 0x381d58: 0xc115cfa  jal         func_4573E8
label_381d5c:
    if (ctx->pc == 0x381D5Cu) {
        ctx->pc = 0x381D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D58u;
        // 0x381d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D60u;
        goto label_381d60;
    }
    ctx->pc = 0x381D58u;
    SET_GPR_U32(ctx, 31, 0x381D60u);
    ctx->pc = 0x381D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381D58u;
    // 0x381d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381D58u, 0x381D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381D60u;
label_381d60:
    // 0x381d60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x381d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381d64:
    // 0x381d64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x381d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381d68:
    // 0x381d68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x381d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381d6c:
    // 0x381d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381d70:
    // 0x381d70: 0x3e00008  jr          $ra
label_381d74:
    if (ctx->pc == 0x381D74u) {
        ctx->pc = 0x381D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D70u;
        // 0x381d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D78u;
        goto label_fallthrough_0x381d70;
    }
    ctx->pc = 0x381D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D70u;
        // 0x381d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381d70:
    ctx->pc = 0x381D78u;
}
