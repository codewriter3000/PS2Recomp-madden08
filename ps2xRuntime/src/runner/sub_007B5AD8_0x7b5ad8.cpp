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

// Function: sub_007B5AD8
// Address: 0x7b5ad8 - 0x7b5c78
void sub_007B5AD8_0x7b5ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5AD8_0x7b5ad8");
#endif

    switch (ctx->pc) {
        case 0x7b5ad8u: goto label_7b5ad8;
        case 0x7b5adcu: goto label_7b5adc;
        case 0x7b5ae0u: goto label_7b5ae0;
        case 0x7b5ae4u: goto label_7b5ae4;
        case 0x7b5ae8u: goto label_7b5ae8;
        case 0x7b5aecu: goto label_7b5aec;
        case 0x7b5af0u: goto label_7b5af0;
        case 0x7b5af4u: goto label_7b5af4;
        case 0x7b5af8u: goto label_7b5af8;
        case 0x7b5afcu: goto label_7b5afc;
        case 0x7b5b00u: goto label_7b5b00;
        case 0x7b5b04u: goto label_7b5b04;
        case 0x7b5b08u: goto label_7b5b08;
        case 0x7b5b0cu: goto label_7b5b0c;
        case 0x7b5b10u: goto label_7b5b10;
        case 0x7b5b14u: goto label_7b5b14;
        case 0x7b5b18u: goto label_7b5b18;
        case 0x7b5b1cu: goto label_7b5b1c;
        case 0x7b5b20u: goto label_7b5b20;
        case 0x7b5b24u: goto label_7b5b24;
        case 0x7b5b28u: goto label_7b5b28;
        case 0x7b5b2cu: goto label_7b5b2c;
        case 0x7b5b30u: goto label_7b5b30;
        case 0x7b5b34u: goto label_7b5b34;
        case 0x7b5b38u: goto label_7b5b38;
        case 0x7b5b3cu: goto label_7b5b3c;
        case 0x7b5b40u: goto label_7b5b40;
        case 0x7b5b44u: goto label_7b5b44;
        case 0x7b5b48u: goto label_7b5b48;
        case 0x7b5b4cu: goto label_7b5b4c;
        case 0x7b5b50u: goto label_7b5b50;
        case 0x7b5b54u: goto label_7b5b54;
        case 0x7b5b58u: goto label_7b5b58;
        case 0x7b5b5cu: goto label_7b5b5c;
        case 0x7b5b60u: goto label_7b5b60;
        case 0x7b5b64u: goto label_7b5b64;
        case 0x7b5b68u: goto label_7b5b68;
        case 0x7b5b6cu: goto label_7b5b6c;
        case 0x7b5b70u: goto label_7b5b70;
        case 0x7b5b74u: goto label_7b5b74;
        case 0x7b5b78u: goto label_7b5b78;
        case 0x7b5b7cu: goto label_7b5b7c;
        case 0x7b5b80u: goto label_7b5b80;
        case 0x7b5b84u: goto label_7b5b84;
        case 0x7b5b88u: goto label_7b5b88;
        case 0x7b5b8cu: goto label_7b5b8c;
        case 0x7b5b90u: goto label_7b5b90;
        case 0x7b5b94u: goto label_7b5b94;
        case 0x7b5b98u: goto label_7b5b98;
        case 0x7b5b9cu: goto label_7b5b9c;
        case 0x7b5ba0u: goto label_7b5ba0;
        case 0x7b5ba4u: goto label_7b5ba4;
        case 0x7b5ba8u: goto label_7b5ba8;
        case 0x7b5bacu: goto label_7b5bac;
        case 0x7b5bb0u: goto label_7b5bb0;
        case 0x7b5bb4u: goto label_7b5bb4;
        case 0x7b5bb8u: goto label_7b5bb8;
        case 0x7b5bbcu: goto label_7b5bbc;
        case 0x7b5bc0u: goto label_7b5bc0;
        case 0x7b5bc4u: goto label_7b5bc4;
        case 0x7b5bc8u: goto label_7b5bc8;
        case 0x7b5bccu: goto label_7b5bcc;
        case 0x7b5bd0u: goto label_7b5bd0;
        case 0x7b5bd4u: goto label_7b5bd4;
        case 0x7b5bd8u: goto label_7b5bd8;
        case 0x7b5bdcu: goto label_7b5bdc;
        case 0x7b5be0u: goto label_7b5be0;
        case 0x7b5be4u: goto label_7b5be4;
        case 0x7b5be8u: goto label_7b5be8;
        case 0x7b5becu: goto label_7b5bec;
        case 0x7b5bf0u: goto label_7b5bf0;
        case 0x7b5bf4u: goto label_7b5bf4;
        case 0x7b5bf8u: goto label_7b5bf8;
        case 0x7b5bfcu: goto label_7b5bfc;
        case 0x7b5c00u: goto label_7b5c00;
        case 0x7b5c04u: goto label_7b5c04;
        case 0x7b5c08u: goto label_7b5c08;
        case 0x7b5c0cu: goto label_7b5c0c;
        case 0x7b5c10u: goto label_7b5c10;
        case 0x7b5c14u: goto label_7b5c14;
        case 0x7b5c18u: goto label_7b5c18;
        case 0x7b5c1cu: goto label_7b5c1c;
        case 0x7b5c20u: goto label_7b5c20;
        case 0x7b5c24u: goto label_7b5c24;
        case 0x7b5c28u: goto label_7b5c28;
        case 0x7b5c2cu: goto label_7b5c2c;
        case 0x7b5c30u: goto label_7b5c30;
        case 0x7b5c34u: goto label_7b5c34;
        case 0x7b5c38u: goto label_7b5c38;
        case 0x7b5c3cu: goto label_7b5c3c;
        case 0x7b5c40u: goto label_7b5c40;
        case 0x7b5c44u: goto label_7b5c44;
        case 0x7b5c48u: goto label_7b5c48;
        case 0x7b5c4cu: goto label_7b5c4c;
        case 0x7b5c50u: goto label_7b5c50;
        case 0x7b5c54u: goto label_7b5c54;
        case 0x7b5c58u: goto label_7b5c58;
        case 0x7b5c5cu: goto label_7b5c5c;
        case 0x7b5c60u: goto label_7b5c60;
        case 0x7b5c64u: goto label_7b5c64;
        case 0x7b5c68u: goto label_7b5c68;
        case 0x7b5c6cu: goto label_7b5c6c;
        case 0x7b5c70u: goto label_7b5c70;
        case 0x7b5c74u: goto label_7b5c74;
        default: break;
    }

    ctx->pc = 0x7b5ad8u;

label_7b5ad8:
    // 0x7b5ad8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b5ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7b5adc:
    // 0x7b5adc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7b5adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b5ae0:
    // 0x7b5ae0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b5ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7b5ae4:
    // 0x7b5ae4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b5ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7b5ae8:
    // 0x7b5ae8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7b5ae8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b5aec:
    // 0x7b5aec: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b5aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7b5af0:
    // 0x7b5af0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b5af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b5af4:
    // 0x7b5af4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b5af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7b5af8:
    // 0x7b5af8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7b5af8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b5afc:
    // 0x7b5afc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b5afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7b5b00:
    // 0x7b5b00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b5b00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5b04:
    // 0x7b5b04: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7b5b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7b5b08:
    // 0x7b5b08: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x7b5b08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b5b0c:
    // 0x7b5b0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b5b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7b5b10:
    // 0x7b5b10: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x7b5b10u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b5b14:
    // 0x7b5b14: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b5b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7b5b18:
    // 0x7b5b18: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b5b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7b5b1c:
    // 0x7b5b1c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_7b5b20:
    if (ctx->pc == 0x7B5B20u) {
        ctx->pc = 0x7B5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B1Cu;
        // 0x7b5b20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B24u;
        goto label_7b5b24;
    }
    ctx->pc = 0x7B5B1Cu;
    {
        const bool branch_taken_0x7b5b1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B1Cu;
        // 0x7b5b20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b1c) {
            ctx->pc = 0x7B5B34u;
            goto label_7b5b34;
        }
    }
    ctx->pc = 0x7B5B24u;
label_7b5b24:
    // 0x7b5b24: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b5b28:
    // 0x7b5b28: 0x8c432b40  lw          $v1, 0x2B40($v0)
    ctx->pc = 0x7b5b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11072)));
label_7b5b2c:
    // 0x7b5b2c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b5b30:
    if (ctx->pc == 0x7B5B30u) {
        ctx->pc = 0x7B5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B2Cu;
        // 0x7b5b30: 0x2a39821  addu        $s3, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B34u;
        goto label_7b5b34;
    }
    ctx->pc = 0x7B5B2Cu;
    {
        const bool branch_taken_0x7b5b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B2Cu;
        // 0x7b5b30: 0x2a39821  addu        $s3, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b2c) {
            ctx->pc = 0x7B5B38u;
            goto label_7b5b38;
        }
    }
    ctx->pc = 0x7B5B34u;
label_7b5b34:
    // 0x7b5b34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b5b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5b38:
    // 0x7b5b38: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b5b3c:
    // 0x7b5b3c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_7b5b40:
    if (ctx->pc == 0x7B5B40u) {
        ctx->pc = 0x7B5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B3Cu;
        // 0x7b5b40: 0x8e300030  lw          $s0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B44u;
        goto label_7b5b44;
    }
    ctx->pc = 0x7B5B3Cu;
    {
        const bool branch_taken_0x7b5b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B3Cu;
        // 0x7b5b40: 0x8e300030  lw          $s0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b3c) {
            ctx->pc = 0x7B5BB8u;
            goto label_7b5bb8;
        }
    }
    ctx->pc = 0x7B5B44u;
label_7b5b44:
    // 0x7b5b44: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_7b5b48:
    if (ctx->pc == 0x7B5B48u) {
        ctx->pc = 0x7B5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B44u;
        // 0x7b5b48: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B4Cu;
        goto label_7b5b4c;
    }
    ctx->pc = 0x7B5B44u;
    {
        const bool branch_taken_0x7b5b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B44u;
        // 0x7b5b48: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b44) {
            ctx->pc = 0x7B5BB8u;
            goto label_7b5bb8;
        }
    }
    ctx->pc = 0x7B5B4Cu;
label_7b5b4c:
    // 0x7b5b4c: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b5b50:
    // 0x7b5b50: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x7b5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_7b5b54:
    // 0x7b5b54: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7b5b54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b5b58:
    // 0x7b5b58: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x7b5b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7b5b5c:
    // 0x7b5b5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b5b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b5b60:
    // 0x7b5b60: 0x40f809  jalr        $v0
label_7b5b64:
    if (ctx->pc == 0x7B5B64u) {
        ctx->pc = 0x7B5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B60u;
        // 0x7b5b64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B68u;
        goto label_7b5b68;
    }
    ctx->pc = 0x7B5B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B5B68u);
        ctx->pc = 0x7B5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B60u;
        // 0x7b5b64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5B60u, 0x7B5B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B5B68u;
label_7b5b68:
    // 0x7b5b68: 0x23823  negu        $a3, $v0
    ctx->pc = 0x7b5b68u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b5b6c:
    // 0x7b5b6c: 0x4e10007  bgez        $a3, . + 4 + (0x7 << 2)
label_7b5b70:
    if (ctx->pc == 0x7B5B70u) {
        ctx->pc = 0x7B5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B6Cu;
        // 0x7b5b70: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B74u;
        goto label_7b5b74;
    }
    ctx->pc = 0x7B5B6Cu;
    {
        const bool branch_taken_0x7b5b6c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x7B5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B6Cu;
        // 0x7b5b70: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b6c) {
            ctx->pc = 0x7B5B8Cu;
            goto label_7b5b8c;
        }
    }
    ctx->pc = 0x7B5B74u;
label_7b5b74:
    // 0x7b5b74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7b5b78:
    // 0x7b5b78: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_7b5b7c:
    if (ctx->pc == 0x7B5B7Cu) {
        ctx->pc = 0x7B5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B78u;
        // 0x7b5b7c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B80u;
        goto label_7b5b80;
    }
    ctx->pc = 0x7B5B78u;
    {
        const bool branch_taken_0x7b5b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5b78) {
            ctx->pc = 0x7B5B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5B78u;
            // 0x7b5b7c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5BA0u;
            goto label_7b5ba0;
        }
    }
    ctx->pc = 0x7B5B80u;
label_7b5b80:
    // 0x7b5b80: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x7b5b80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b5b84:
    // 0x7b5b84: 0x10000006  b           . + 4 + (0x6 << 2)
label_7b5b88:
    if (ctx->pc == 0x7B5B88u) {
        ctx->pc = 0x7B5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B84u;
        // 0x7b5b88: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B8Cu;
        goto label_7b5b8c;
    }
    ctx->pc = 0x7B5B84u;
    {
        const bool branch_taken_0x7b5b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B84u;
        // 0x7b5b88: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5b84) {
            ctx->pc = 0x7B5BA0u;
            goto label_7b5ba0;
        }
    }
    ctx->pc = 0x7B5B8Cu;
label_7b5b8c:
    // 0x7b5b8c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7b5b90:
    // 0x7b5b90: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_7b5b94:
    if (ctx->pc == 0x7B5B94u) {
        ctx->pc = 0x7B5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5B90u;
        // 0x7b5b94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5B98u;
        goto label_7b5b98;
    }
    ctx->pc = 0x7B5B90u;
    {
        const bool branch_taken_0x7b5b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5b90) {
            ctx->pc = 0x7B5B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5B90u;
            // 0x7b5b94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5BA0u;
            goto label_7b5ba0;
        }
    }
    ctx->pc = 0x7B5B98u;
label_7b5b98:
    // 0x7b5b98: 0x8e100010  lw          $s0, 0x10($s0)
    ctx->pc = 0x7b5b98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b5b9c:
    // 0x7b5b9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b5b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7b5ba0:
    // 0x7b5ba0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b5ba4:
    if (ctx->pc == 0x7B5BA4u) {
        ctx->pc = 0x7B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BA0u;
        // 0x7b5ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BA8u;
        goto label_7b5ba8;
    }
    ctx->pc = 0x7B5BA0u;
    {
        const bool branch_taken_0x7b5ba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BA0u;
        // 0x7b5ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5ba0) {
            ctx->pc = 0x7B5BB0u;
            goto label_7b5bb0;
        }
    }
    ctx->pc = 0x7B5BA8u;
label_7b5ba8:
    // 0x7b5ba8: 0x8ee20058  lw          $v0, 0x58($s7)
    ctx->pc = 0x7b5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 88)));
label_7b5bac:
    // 0x7b5bac: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b5bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b5bb0:
    // 0x7b5bb0: 0x5280ffeb  beql        $s4, $zero, . + 4 + (-0x15 << 2)
label_7b5bb4:
    if (ctx->pc == 0x7B5BB4u) {
        ctx->pc = 0x7B5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BB0u;
        // 0x7b5bb4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BB8u;
        goto label_7b5bb8;
    }
    ctx->pc = 0x7B5BB0u;
    {
        const bool branch_taken_0x7b5bb0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5bb0) {
            ctx->pc = 0x7B5BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5BB0u;
            // 0x7b5bb4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5b60;
        }
    }
    ctx->pc = 0x7B5BB8u;
label_7b5bb8:
    // 0x7b5bb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b5bbc:
    // 0x7b5bbc: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
label_7b5bc0:
    if (ctx->pc == 0x7B5BC0u) {
        ctx->pc = 0x7B5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BBCu;
        // 0x7b5bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BC4u;
        goto label_7b5bc4;
    }
    ctx->pc = 0x7B5BBCu;
    {
        const bool branch_taken_0x7b5bbc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BBCu;
        // 0x7b5bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5bbc) {
            ctx->pc = 0x7B5BCCu;
            goto label_7b5bcc;
        }
    }
    ctx->pc = 0x7B5BC4u;
label_7b5bc4:
    // 0x7b5bc4: 0x50e00017  beql        $a3, $zero, . + 4 + (0x17 << 2)
label_7b5bc8:
    if (ctx->pc == 0x7B5BC8u) {
        ctx->pc = 0x7B5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BC4u;
        // 0x7b5bc8: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BCCu;
        goto label_7b5bcc;
    }
    ctx->pc = 0x7B5BC4u;
    {
        const bool branch_taken_0x7b5bc4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5bc4) {
            ctx->pc = 0x7B5BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5BC4u;
            // 0x7b5bc8: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5C24u;
            goto label_7b5c24;
        }
    }
    ctx->pc = 0x7B5BCCu;
label_7b5bcc:
    // 0x7b5bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b5bd0:
    // 0x7b5bd0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7b5bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b5bd4:
    // 0x7b5bd4: 0xc1ed498  jal         func_7B5260
label_7b5bd8:
    if (ctx->pc == 0x7B5BD8u) {
        ctx->pc = 0x7B5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BD4u;
        // 0x7b5bd8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BDCu;
        goto label_7b5bdc;
    }
    ctx->pc = 0x7B5BD4u;
    SET_GPR_U32(ctx, 31, 0x7B5BDCu);
    ctx->pc = 0x7B5BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5BD4u;
    // 0x7b5bd8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5260u, 0x7B5BD4u, 0x7B5BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5BDCu;
label_7b5bdc:
    // 0x7b5bdc: 0xa2d20008  sb          $s2, 0x8($s6)
    ctx->pc = 0x7b5bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 18));
label_7b5be0:
    // 0x7b5be0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7b5be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b5be4:
    // 0x7b5be4: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x7b5be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7b5be8:
    // 0x7b5be8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7b5bec:
    if (ctx->pc == 0x7B5BECu) {
        ctx->pc = 0x7B5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BE8u;
        // 0x7b5bec: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5BF0u;
        goto label_7b5bf0;
    }
    ctx->pc = 0x7B5BE8u;
    {
        const bool branch_taken_0x7b5be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5be8) {
            ctx->pc = 0x7B5BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5BE8u;
            // 0x7b5bec: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5BF0u;
            goto label_7b5bf0;
        }
    }
    ctx->pc = 0x7B5BF0u;
label_7b5bf0:
    // 0x7b5bf0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7b5bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7b5bf4:
    // 0x7b5bf4: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x7b5bf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_7b5bf8:
    // 0x7b5bf8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7b5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7b5bfc:
    // 0x7b5bfc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_7b5c00:
    if (ctx->pc == 0x7B5C00u) {
        ctx->pc = 0x7B5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BFCu;
        // 0x7b5c00: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C04u;
        goto label_7b5c04;
    }
    ctx->pc = 0x7B5BFCu;
    {
        const bool branch_taken_0x7b5bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5BFCu;
        // 0x7b5c00: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5bfc) {
            ctx->pc = 0x7B5C24u;
            goto label_7b5c24;
        }
    }
    ctx->pc = 0x7B5C04u;
label_7b5c04:
    // 0x7b5c04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b5c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b5c08:
    // 0x7b5c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b5c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5c0c:
    // 0x7b5c0c: 0xc48c0024  lwc1        $f12, 0x24($a0)
    ctx->pc = 0x7b5c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7b5c10:
    // 0x7b5c10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7b5c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b5c14:
    // 0x7b5c14: 0xc1ed80a  jal         func_7B6028
label_7b5c18:
    if (ctx->pc == 0x7B5C18u) {
        ctx->pc = 0x7B5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C14u;
        // 0x7b5c18: 0xc48d0028  lwc1        $f13, 0x28($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C1Cu;
        goto label_7b5c1c;
    }
    ctx->pc = 0x7B5C14u;
    SET_GPR_U32(ctx, 31, 0x7B5C1Cu);
    ctx->pc = 0x7B5C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5C14u;
    // 0x7b5c18: 0xc48d0028  lwc1        $f13, 0x28($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6028u, 0x7B5C14u, 0x7B5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5C1Cu;
label_7b5c1c:
    // 0x7b5c1c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b5c20:
    if (ctx->pc == 0x7B5C20u) {
        ctx->pc = 0x7B5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C1Cu;
        // 0x7b5c20: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C24u;
        goto label_7b5c24;
    }
    ctx->pc = 0x7B5C1Cu;
    {
        const bool branch_taken_0x7b5c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C1Cu;
        // 0x7b5c20: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5c1c) {
            ctx->pc = 0x7B5C28u;
            goto label_7b5c28;
        }
    }
    ctx->pc = 0x7B5C24u;
label_7b5c24:
    // 0x7b5c24: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7b5c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b5c28:
    // 0x7b5c28: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b5c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7b5c2c:
    // 0x7b5c2c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b5c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b5c30:
    // 0x7b5c30: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b5c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b5c34:
    // 0x7b5c34: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b5c34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b5c38:
    // 0x7b5c38: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b5c38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5c3c:
    // 0x7b5c3c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b5c3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b5c40:
    // 0x7b5c40: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b5c40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b5c44:
    // 0x7b5c44: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b5c44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b5c48:
    // 0x7b5c48: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7b5c48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b5c4c:
    // 0x7b5c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5c50:
    // 0x7b5c50: 0x3e00008  jr          $ra
label_7b5c54:
    if (ctx->pc == 0x7B5C54u) {
        ctx->pc = 0x7B5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C50u;
        // 0x7b5c54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C58u;
        goto label_7b5c58;
    }
    ctx->pc = 0x7B5C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C50u;
        // 0x7b5c54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5C58u;
label_7b5c58:
    // 0x7b5c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b5c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b5c5c:
    // 0x7b5c5c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b5c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b5c60:
    // 0x7b5c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b5c64:
    // 0x7b5c64: 0xc1eb53a  jal         func_7AD4E8
label_7b5c68:
    if (ctx->pc == 0x7B5C68u) {
        ctx->pc = 0x7B5C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C64u;
        // 0x7b5c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C6Cu;
        goto label_7b5c6c;
    }
    ctx->pc = 0x7B5C64u;
    SET_GPR_U32(ctx, 31, 0x7B5C6Cu);
    ctx->pc = 0x7B5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5C64u;
    // 0x7b5c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B5C64u, 0x7B5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5C6Cu;
label_7b5c6c:
    // 0x7b5c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5c70:
    // 0x7b5c70: 0x3e00008  jr          $ra
label_7b5c74:
    if (ctx->pc == 0x7B5C74u) {
        ctx->pc = 0x7B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C70u;
        // 0x7b5c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5C78u;
        goto label_fallthrough_0x7b5c70;
    }
    ctx->pc = 0x7B5C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C70u;
        // 0x7b5c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b5c70:
    ctx->pc = 0x7B5C78u;
}
