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

// Function: FUN_007b4bb0
// Address: 0x7b4bb0 - 0x7b4d88
void FUN_007b4bb0_0x7b4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4bb0_0x7b4bb0");
#endif

    switch (ctx->pc) {
        case 0x7b4bb0u: goto label_7b4bb0;
        case 0x7b4bb4u: goto label_7b4bb4;
        case 0x7b4bb8u: goto label_7b4bb8;
        case 0x7b4bbcu: goto label_7b4bbc;
        case 0x7b4bc0u: goto label_7b4bc0;
        case 0x7b4bc4u: goto label_7b4bc4;
        case 0x7b4bc8u: goto label_7b4bc8;
        case 0x7b4bccu: goto label_7b4bcc;
        case 0x7b4bd0u: goto label_7b4bd0;
        case 0x7b4bd4u: goto label_7b4bd4;
        case 0x7b4bd8u: goto label_7b4bd8;
        case 0x7b4bdcu: goto label_7b4bdc;
        case 0x7b4be0u: goto label_7b4be0;
        case 0x7b4be4u: goto label_7b4be4;
        case 0x7b4be8u: goto label_7b4be8;
        case 0x7b4becu: goto label_7b4bec;
        case 0x7b4bf0u: goto label_7b4bf0;
        case 0x7b4bf4u: goto label_7b4bf4;
        case 0x7b4bf8u: goto label_7b4bf8;
        case 0x7b4bfcu: goto label_7b4bfc;
        case 0x7b4c00u: goto label_7b4c00;
        case 0x7b4c04u: goto label_7b4c04;
        case 0x7b4c08u: goto label_7b4c08;
        case 0x7b4c0cu: goto label_7b4c0c;
        case 0x7b4c10u: goto label_7b4c10;
        case 0x7b4c14u: goto label_7b4c14;
        case 0x7b4c18u: goto label_7b4c18;
        case 0x7b4c1cu: goto label_7b4c1c;
        case 0x7b4c20u: goto label_7b4c20;
        case 0x7b4c24u: goto label_7b4c24;
        case 0x7b4c28u: goto label_7b4c28;
        case 0x7b4c2cu: goto label_7b4c2c;
        case 0x7b4c30u: goto label_7b4c30;
        case 0x7b4c34u: goto label_7b4c34;
        case 0x7b4c38u: goto label_7b4c38;
        case 0x7b4c3cu: goto label_7b4c3c;
        case 0x7b4c40u: goto label_7b4c40;
        case 0x7b4c44u: goto label_7b4c44;
        case 0x7b4c48u: goto label_7b4c48;
        case 0x7b4c4cu: goto label_7b4c4c;
        case 0x7b4c50u: goto label_7b4c50;
        case 0x7b4c54u: goto label_7b4c54;
        case 0x7b4c58u: goto label_7b4c58;
        case 0x7b4c5cu: goto label_7b4c5c;
        case 0x7b4c60u: goto label_7b4c60;
        case 0x7b4c64u: goto label_7b4c64;
        case 0x7b4c68u: goto label_7b4c68;
        case 0x7b4c6cu: goto label_7b4c6c;
        case 0x7b4c70u: goto label_7b4c70;
        case 0x7b4c74u: goto label_7b4c74;
        case 0x7b4c78u: goto label_7b4c78;
        case 0x7b4c7cu: goto label_7b4c7c;
        case 0x7b4c80u: goto label_7b4c80;
        case 0x7b4c84u: goto label_7b4c84;
        case 0x7b4c88u: goto label_7b4c88;
        case 0x7b4c8cu: goto label_7b4c8c;
        case 0x7b4c90u: goto label_7b4c90;
        case 0x7b4c94u: goto label_7b4c94;
        case 0x7b4c98u: goto label_7b4c98;
        case 0x7b4c9cu: goto label_7b4c9c;
        case 0x7b4ca0u: goto label_7b4ca0;
        case 0x7b4ca4u: goto label_7b4ca4;
        case 0x7b4ca8u: goto label_7b4ca8;
        case 0x7b4cacu: goto label_7b4cac;
        case 0x7b4cb0u: goto label_7b4cb0;
        case 0x7b4cb4u: goto label_7b4cb4;
        case 0x7b4cb8u: goto label_7b4cb8;
        case 0x7b4cbcu: goto label_7b4cbc;
        case 0x7b4cc0u: goto label_7b4cc0;
        case 0x7b4cc4u: goto label_7b4cc4;
        case 0x7b4cc8u: goto label_7b4cc8;
        case 0x7b4cccu: goto label_7b4ccc;
        case 0x7b4cd0u: goto label_7b4cd0;
        case 0x7b4cd4u: goto label_7b4cd4;
        case 0x7b4cd8u: goto label_7b4cd8;
        case 0x7b4cdcu: goto label_7b4cdc;
        case 0x7b4ce0u: goto label_7b4ce0;
        case 0x7b4ce4u: goto label_7b4ce4;
        case 0x7b4ce8u: goto label_7b4ce8;
        case 0x7b4cecu: goto label_7b4cec;
        case 0x7b4cf0u: goto label_7b4cf0;
        case 0x7b4cf4u: goto label_7b4cf4;
        case 0x7b4cf8u: goto label_7b4cf8;
        case 0x7b4cfcu: goto label_7b4cfc;
        case 0x7b4d00u: goto label_7b4d00;
        case 0x7b4d04u: goto label_7b4d04;
        case 0x7b4d08u: goto label_7b4d08;
        case 0x7b4d0cu: goto label_7b4d0c;
        case 0x7b4d10u: goto label_7b4d10;
        case 0x7b4d14u: goto label_7b4d14;
        case 0x7b4d18u: goto label_7b4d18;
        case 0x7b4d1cu: goto label_7b4d1c;
        case 0x7b4d20u: goto label_7b4d20;
        case 0x7b4d24u: goto label_7b4d24;
        case 0x7b4d28u: goto label_7b4d28;
        case 0x7b4d2cu: goto label_7b4d2c;
        case 0x7b4d30u: goto label_7b4d30;
        case 0x7b4d34u: goto label_7b4d34;
        case 0x7b4d38u: goto label_7b4d38;
        case 0x7b4d3cu: goto label_7b4d3c;
        case 0x7b4d40u: goto label_7b4d40;
        case 0x7b4d44u: goto label_7b4d44;
        case 0x7b4d48u: goto label_7b4d48;
        case 0x7b4d4cu: goto label_7b4d4c;
        case 0x7b4d50u: goto label_7b4d50;
        case 0x7b4d54u: goto label_7b4d54;
        case 0x7b4d58u: goto label_7b4d58;
        case 0x7b4d5cu: goto label_7b4d5c;
        case 0x7b4d60u: goto label_7b4d60;
        case 0x7b4d64u: goto label_7b4d64;
        case 0x7b4d68u: goto label_7b4d68;
        case 0x7b4d6cu: goto label_7b4d6c;
        case 0x7b4d70u: goto label_7b4d70;
        case 0x7b4d74u: goto label_7b4d74;
        case 0x7b4d78u: goto label_7b4d78;
        case 0x7b4d7cu: goto label_7b4d7c;
        case 0x7b4d80u: goto label_7b4d80;
        case 0x7b4d84u: goto label_7b4d84;
        default: break;
    }

    ctx->pc = 0x7b4bb0u;

label_7b4bb0:
    // 0x7b4bb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b4bb4:
    // 0x7b4bb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b4bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b4bb8:
    // 0x7b4bb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b4bbc:
    // 0x7b4bbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b4bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bc0:
    // 0x7b4bc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b4bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b4bc4:
    // 0x7b4bc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b4bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bc8:
    // 0x7b4bc8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b4bcc:
    // 0x7b4bcc: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x7b4bccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bd0:
    // 0x7b4bd0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b4bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b4bd4:
    // 0x7b4bd4: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x7b4bd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b4bd8:
    // 0x7b4bd8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b4bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b4bdc:
    // 0x7b4bdc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b4bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b4be0:
    // 0x7b4be0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7b4be4:
    if (ctx->pc == 0x7B4BE4u) {
        ctx->pc = 0x7B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BE0u;
        // 0x7b4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4BE8u;
        goto label_7b4be8;
    }
    ctx->pc = 0x7B4BE0u;
    {
        const bool branch_taken_0x7b4be0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BE0u;
        // 0x7b4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4be0) {
            ctx->pc = 0x7B4BF8u;
            goto label_7b4bf8;
        }
    }
    ctx->pc = 0x7B4BE8u;
label_7b4be8:
    // 0x7b4be8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4bec:
    // 0x7b4bec: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4bf0:
    // 0x7b4bf0: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4bf4:
    if (ctx->pc == 0x7B4BF4u) {
        ctx->pc = 0x7B4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BF0u;
        // 0x7b4bf4: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4BF8u;
        goto label_7b4bf8;
    }
    ctx->pc = 0x7B4BF0u;
    {
        const bool branch_taken_0x7b4bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BF0u;
        // 0x7b4bf4: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4bf0) {
            ctx->pc = 0x7B4BFCu;
            goto label_7b4bfc;
        }
    }
    ctx->pc = 0x7B4BF8u;
label_7b4bf8:
    // 0x7b4bf8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b4bf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4bfc:
    // 0x7b4bfc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4c00:
    // 0x7b4c00: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_7b4c04:
    if (ctx->pc == 0x7B4C04u) {
        ctx->pc = 0x7B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C00u;
        // 0x7b4c04: 0x8e300034  lw          $s0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C08u;
        goto label_7b4c08;
    }
    ctx->pc = 0x7B4C00u;
    {
        const bool branch_taken_0x7b4c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C00u;
        // 0x7b4c04: 0x8e300034  lw          $s0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c00) {
            ctx->pc = 0x7B4D5Cu;
            goto label_7b4d5c;
        }
    }
    ctx->pc = 0x7B4C08u;
label_7b4c08:
    // 0x7b4c08: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
label_7b4c0c:
    if (ctx->pc == 0x7B4C0Cu) {
        ctx->pc = 0x7B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C08u;
        // 0x7b4c0c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C10u;
        goto label_7b4c10;
    }
    ctx->pc = 0x7B4C08u;
    {
        const bool branch_taken_0x7b4c08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C08u;
        // 0x7b4c0c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c08) {
            ctx->pc = 0x7B4D5Cu;
            goto label_7b4d5c;
        }
    }
    ctx->pc = 0x7B4C10u;
label_7b4c10:
    // 0x7b4c10: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4c14:
    // 0x7b4c14: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
label_7b4c18:
    if (ctx->pc == 0x7B4C18u) {
        ctx->pc = 0x7B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C14u;
        // 0x7b4c18: 0x24552ae8  addiu       $s5, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C1Cu;
        goto label_7b4c1c;
    }
    ctx->pc = 0x7B4C14u;
    {
        const bool branch_taken_0x7b4c14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C14u;
        // 0x7b4c18: 0x24552ae8  addiu       $s5, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c14) {
            ctx->pc = 0x7B4C34u;
            goto label_7b4c34;
        }
    }
    ctx->pc = 0x7B4C1Cu;
label_7b4c1c:
    // 0x7b4c1c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x7b4c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_7b4c20:
    // 0x7b4c20: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x7b4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_7b4c24:
    // 0x7b4c24: 0xae320028  sw          $s2, 0x28($s1)
    ctx->pc = 0x7b4c24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 18));
label_7b4c28:
    // 0x7b4c28: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4c2c:
    // 0x7b4c2c: 0x10000048  b           . + 4 + (0x48 << 2)
label_7b4c30:
    if (ctx->pc == 0x7B4C30u) {
        ctx->pc = 0x7B4C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C2Cu;
        // 0x7b4c30: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C34u;
        goto label_7b4c34;
    }
    ctx->pc = 0x7B4C2Cu;
    {
        const bool branch_taken_0x7b4c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C2Cu;
        // 0x7b4c30: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c2c) {
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4C34u;
label_7b4c34:
    // 0x7b4c34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c38:
    // 0x7b4c38: 0xc1ed25a  jal         func_7B4968
label_7b4c3c:
    if (ctx->pc == 0x7B4C3Cu) {
        ctx->pc = 0x7B4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C38u;
        // 0x7b4c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C40u;
        goto label_7b4c40;
    }
    ctx->pc = 0x7B4C38u;
    SET_GPR_U32(ctx, 31, 0x7B4C40u);
    ctx->pc = 0x7B4C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4C38u;
    // 0x7b4c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4968u, 0x7B4C38u, 0x7B4C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4C40u;
label_7b4c40:
    // 0x7b4c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b4c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c44:
    // 0x7b4c44: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4c48:
    if (ctx->pc == 0x7B4C48u) {
        ctx->pc = 0x7B4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C44u;
        // 0x7b4c48: 0xae240034  sw          $a0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C4Cu;
        goto label_7b4c4c;
    }
    ctx->pc = 0x7B4C44u;
    {
        const bool branch_taken_0x7b4c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C44u;
        // 0x7b4c48: 0xae240034  sw          $a0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c44) {
            ctx->pc = 0x7B4C58u;
            goto label_7b4c58;
        }
    }
    ctx->pc = 0x7B4C4Cu;
label_7b4c4c:
    // 0x7b4c4c: 0x8ea20088  lw          $v0, 0x88($s5)
    ctx->pc = 0x7b4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 136)));
label_7b4c50:
    // 0x7b4c50: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4c54:
    if (ctx->pc == 0x7B4C54u) {
        ctx->pc = 0x7B4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C50u;
        // 0x7b4c54: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C58u;
        goto label_7b4c58;
    }
    ctx->pc = 0x7B4C50u;
    {
        const bool branch_taken_0x7b4c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C50u;
        // 0x7b4c54: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4c50) {
            ctx->pc = 0x7B4C5Cu;
            goto label_7b4c5c;
        }
    }
    ctx->pc = 0x7B4C58u;
label_7b4c58:
    // 0x7b4c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c5c:
    // 0x7b4c5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4c60:
    // 0x7b4c60: 0x40f809  jalr        $v0
label_7b4c64:
    if (ctx->pc == 0x7B4C64u) {
        ctx->pc = 0x7B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C60u;
        // 0x7b4c64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4C68u;
        goto label_7b4c68;
    }
    ctx->pc = 0x7B4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4C68u);
        ctx->pc = 0x7B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4C60u;
        // 0x7b4c64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4C60u, 0x7B4C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4C68u;
label_7b4c68:
    // 0x7b4c68: 0x21823  negu        $v1, $v0
    ctx->pc = 0x7b4c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4c6c:
    // 0x7b4c6c: 0x4610019  bgez        $v1, . + 4 + (0x19 << 2)
label_7b4c70:
    if (ctx->pc == 0x7B4C70u) {
        ctx->pc = 0x7B4C74u;
        goto label_7b4c74;
    }
    ctx->pc = 0x7B4C6Cu;
    {
        const bool branch_taken_0x7b4c6c = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7b4c6c) {
            ctx->pc = 0x7B4CD4u;
            goto label_7b4cd4;
        }
    }
    ctx->pc = 0x7B4C74u;
label_7b4c74:
    // 0x7b4c74: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c78:
    // 0x7b4c78: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7b4c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4c7c:
    // 0x7b4c7c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b4c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7b4c80:
    // 0x7b4c80: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7b4c80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_7b4c84:
    // 0x7b4c84: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c88:
    // 0x7b4c88: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x7b4c88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_7b4c8c:
    // 0x7b4c8c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7b4c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4c90:
    // 0x7b4c90: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7b4c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4c94:
    // 0x7b4c94: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7b4c94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7b4c98:
    // 0x7b4c98: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4c9c:
    // 0x7b4c9c: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4ca0:
    // 0x7b4ca0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b4ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4ca4:
    // 0x7b4ca4: 0x5043002a  beql        $v0, $v1, . + 4 + (0x2A << 2)
label_7b4ca8:
    if (ctx->pc == 0x7B4CA8u) {
        ctx->pc = 0x7B4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CA4u;
        // 0x7b4ca8: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CACu;
        goto label_7b4cac;
    }
    ctx->pc = 0x7B4CA4u;
    {
        const bool branch_taken_0x7b4ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4ca4) {
            ctx->pc = 0x7B4CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CA4u;
            // 0x7b4ca8: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CACu;
label_7b4cac:
    // 0x7b4cac: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x7b4cacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4cb0:
    // 0x7b4cb0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b4cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b4cb4:
    // 0x7b4cb4: 0x0  nop
    ctx->pc = 0x7b4cb4u;
    // NOP
label_7b4cb8:
    // 0x7b4cb8: 0x0  nop
    ctx->pc = 0x7b4cb8u;
    // NOP
label_7b4cbc:
    // 0x7b4cbc: 0x0  nop
    ctx->pc = 0x7b4cbcu;
    // NOP
label_7b4cc0:
    // 0x7b4cc0: 0x0  nop
    ctx->pc = 0x7b4cc0u;
    // NOP
label_7b4cc4:
    // 0x7b4cc4: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
label_7b4cc8:
    if (ctx->pc == 0x7B4CC8u) {
        ctx->pc = 0x7B4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CC4u;
        // 0x7b4cc8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CCCu;
        goto label_7b4ccc;
    }
    ctx->pc = 0x7B4CC4u;
    {
        const bool branch_taken_0x7b4cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b4cc4) {
            ctx->pc = 0x7B4CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CC4u;
            // 0x7b4cc8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4cb0;
        }
    }
    ctx->pc = 0x7B4CCCu;
label_7b4ccc:
    // 0x7b4ccc: 0x10000020  b           . + 4 + (0x20 << 2)
label_7b4cd0:
    if (ctx->pc == 0x7B4CD0u) {
        ctx->pc = 0x7B4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CCCu;
        // 0x7b4cd0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CD4u;
        goto label_7b4cd4;
    }
    ctx->pc = 0x7B4CCCu;
    {
        const bool branch_taken_0x7b4ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CCCu;
        // 0x7b4cd0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ccc) {
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CD4u;
label_7b4cd4:
    // 0x7b4cd4: 0x5c600007  bgtzl       $v1, . + 4 + (0x7 << 2)
label_7b4cd8:
    if (ctx->pc == 0x7B4CD8u) {
        ctx->pc = 0x7B4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CD4u;
        // 0x7b4cd8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CDCu;
        goto label_7b4cdc;
    }
    ctx->pc = 0x7B4CD4u;
    {
        const bool branch_taken_0x7b4cd4 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x7b4cd4) {
            ctx->pc = 0x7B4CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CD4u;
            // 0x7b4cd8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CF4u;
            goto label_7b4cf4;
        }
    }
    ctx->pc = 0x7B4CDCu;
label_7b4cdc:
    // 0x7b4cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4ce0:
    // 0x7b4ce0: 0x56c20004  bnel        $s6, $v0, . + 4 + (0x4 << 2)
label_7b4ce4:
    if (ctx->pc == 0x7B4CE4u) {
        ctx->pc = 0x7B4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CE0u;
        // 0x7b4ce4: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CE8u;
        goto label_7b4ce8;
    }
    ctx->pc = 0x7B4CE0u;
    {
        const bool branch_taken_0x7b4ce0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b4ce0) {
            ctx->pc = 0x7B4CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CE0u;
            // 0x7b4ce4: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4CF4u;
            goto label_7b4cf4;
        }
    }
    ctx->pc = 0x7B4CE8u;
label_7b4ce8:
    // 0x7b4ce8: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
label_7b4cec:
    if (ctx->pc == 0x7B4CECu) {
        ctx->pc = 0x7B4CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4CE8u;
        // 0x7b4cec: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4CF0u;
        goto label_7b4cf0;
    }
    ctx->pc = 0x7B4CE8u;
    {
        const bool branch_taken_0x7b4ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4ce8) {
            ctx->pc = 0x7B4CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4CE8u;
            // 0x7b4cec: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4CF0u;
label_7b4cf0:
    // 0x7b4cf0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4cf4:
    // 0x7b4cf4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7b4cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4cf8:
    // 0x7b4cf8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7b4cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7b4cfc:
    // 0x7b4cfc: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7b4cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_7b4d00:
    // 0x7b4d00: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7b4d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4d04:
    // 0x7b4d04: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x7b4d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_7b4d08:
    // 0x7b4d08: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7b4d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7b4d0c:
    // 0x7b4d0c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7b4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4d10:
    // 0x7b4d10: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7b4d10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7b4d14:
    // 0x7b4d14: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x7b4d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_7b4d18:
    // 0x7b4d18: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x7b4d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7b4d1c:
    // 0x7b4d1c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b4d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d20:
    // 0x7b4d20: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
label_7b4d24:
    if (ctx->pc == 0x7B4D24u) {
        ctx->pc = 0x7B4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D20u;
        // 0x7b4d24: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D28u;
        goto label_7b4d28;
    }
    ctx->pc = 0x7B4D20u;
    {
        const bool branch_taken_0x7b4d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b4d20) {
            ctx->pc = 0x7B4D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4D20u;
            // 0x7b4d24: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D50u;
            goto label_7b4d50;
        }
    }
    ctx->pc = 0x7B4D28u;
label_7b4d28:
    // 0x7b4d28: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x7b4d28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d2c:
    // 0x7b4d2c: 0x0  nop
    ctx->pc = 0x7b4d2cu;
    // NOP
label_7b4d30:
    // 0x7b4d30: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b4d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b4d34:
    // 0x7b4d34: 0x0  nop
    ctx->pc = 0x7b4d34u;
    // NOP
label_7b4d38:
    // 0x7b4d38: 0x0  nop
    ctx->pc = 0x7b4d38u;
    // NOP
label_7b4d3c:
    // 0x7b4d3c: 0x0  nop
    ctx->pc = 0x7b4d3cu;
    // NOP
label_7b4d40:
    // 0x7b4d40: 0x0  nop
    ctx->pc = 0x7b4d40u;
    // NOP
label_7b4d44:
    // 0x7b4d44: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
label_7b4d48:
    if (ctx->pc == 0x7B4D48u) {
        ctx->pc = 0x7B4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D44u;
        // 0x7b4d48: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D4Cu;
        goto label_7b4d4c;
    }
    ctx->pc = 0x7B4D44u;
    {
        const bool branch_taken_0x7b4d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b4d44) {
            ctx->pc = 0x7B4D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4D44u;
            // 0x7b4d48: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4d30;
        }
    }
    ctx->pc = 0x7B4D4Cu;
label_7b4d4c:
    // 0x7b4d4c: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x7b4d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_7b4d50:
    // 0x7b4d50: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7b4d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7b4d54:
    // 0x7b4d54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7b4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7b4d58:
    // 0x7b4d58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7b4d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7b4d5c:
    // 0x7b4d5c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b4d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b4d60:
    // 0x7b4d60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b4d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b4d64:
    // 0x7b4d64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b4d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b4d68:
    // 0x7b4d68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b4d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4d6c:
    // 0x7b4d6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b4d6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b4d70:
    // 0x7b4d70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b4d70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4d74:
    // 0x7b4d74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b4d74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4d78:
    // 0x7b4d78: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b4d78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4d7c:
    // 0x7b4d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4d80:
    // 0x7b4d80: 0x3e00008  jr          $ra
label_7b4d84:
    if (ctx->pc == 0x7B4D84u) {
        ctx->pc = 0x7B4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D80u;
        // 0x7b4d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4D88u;
        goto label_fallthrough_0x7b4d80;
    }
    ctx->pc = 0x7B4D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4D80u;
        // 0x7b4d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b4d80:
    ctx->pc = 0x7B4D88u;
}
