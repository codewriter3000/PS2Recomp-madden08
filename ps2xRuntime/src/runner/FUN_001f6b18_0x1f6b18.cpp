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

// Function: FUN_001f6b18
// Address: 0x1f6b18 - 0x1f7078
void FUN_001f6b18_0x1f6b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f6b18_0x1f6b18");
#endif

    switch (ctx->pc) {
        case 0x1f6c38u: goto label_1f6c38;
        case 0x1f6d88u: goto label_1f6d88;
        case 0x1f6da0u: goto label_1f6da0;
        case 0x1f6e74u: goto label_1f6e74;
        case 0x1f7054u: goto label_1f7054;
        default: break;
    }

    ctx->pc = 0x1f6b18u;

    // 0x1f6b18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f6b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f6b1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f6b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f6b20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f6b24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f6b28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1f6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1f6b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f6b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f6b30: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x1f6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1f6b34: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x1f6b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1f6b38: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1f6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1f6b3c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f6b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6b40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6B40u;
    {
        const bool branch_taken_0x1f6b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B40u;
        // 0x1f6b44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b40) {
            ctx->pc = 0x1F6B70u;
            goto label_1f6b70;
        }
    }
    ctx->pc = 0x1F6B48u;
    // 0x1f6b48: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x1f6b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1f6b4c: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1f6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1f6b50: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f6b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6b54: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6B54u;
    {
        const bool branch_taken_0x1f6b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B54u;
        // 0x1f6b58: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b54) {
            ctx->pc = 0x1F6B74u;
            goto label_1f6b74;
        }
    }
    ctx->pc = 0x1F6B5Cu;
    // 0x1f6b5c: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x1f6b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x1f6b60: 0x2443fffb  addiu       $v1, $v0, -0x5
    ctx->pc = 0x1f6b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1f6b64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f6b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6B68u;
    {
        const bool branch_taken_0x1f6b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B68u;
        // 0x1f6b6c: 0x83482b  sltu        $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b68) {
            ctx->pc = 0x1F6B7Cu;
            goto label_1f6b7c;
        }
    }
    ctx->pc = 0x1F6B70u;
label_1f6b70:
    // 0x1f6b70: 0x8ce80020  lw          $t0, 0x20($a3)
    ctx->pc = 0x1f6b70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_1f6b74:
    // 0x1f6b74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f6b74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b78: 0x8ce50024  lw          $a1, 0x24($a3)
    ctx->pc = 0x1f6b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
label_1f6b7c:
    // 0x1f6b7c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x1f6b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1f6b80: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x1f6b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1f6b84: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1f6b84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b88: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x1f6b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1f6b8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f6b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b90: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f6b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6b94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6B94u;
    {
        const bool branch_taken_0x1f6b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B94u;
        // 0x1f6b98: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b94) {
            ctx->pc = 0x1F6BB4u;
            goto label_1f6bb4;
        }
    }
    ctx->pc = 0x1F6B9Cu;
    // 0x1f6b9c: 0x2502fffb  addiu       $v0, $t0, -0x5
    ctx->pc = 0x1f6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x1f6ba0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f6ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6ba4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6BA4u;
    {
        const bool branch_taken_0x1f6ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BA4u;
        // 0x1f6ba8: 0x24a2fffb  addiu       $v0, $a1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ba4) {
            ctx->pc = 0x1F6BB4u;
            goto label_1f6bb4;
        }
    }
    ctx->pc = 0x1F6BACu;
    // 0x1f6bac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6BACu;
    {
        const bool branch_taken_0x1f6bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BACu;
        // 0x1f6bb0: 0x82302b  sltu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bac) {
            ctx->pc = 0x1F6BB8u;
            goto label_1f6bb8;
        }
    }
    ctx->pc = 0x1F6BB4u;
label_1f6bb4:
    // 0x1f6bb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6bb8:
    // 0x1f6bb8: 0x24e2fffb  addiu       $v0, $a3, -0x5
    ctx->pc = 0x1f6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
    // 0x1f6bbc: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1f6bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6bc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6BC0u;
    {
        const bool branch_taken_0x1f6bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BC0u;
        // 0x1f6bc4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bc0) {
            ctx->pc = 0x1F6BE0u;
            goto label_1f6be0;
        }
    }
    ctx->pc = 0x1F6BC8u;
    // 0x1f6bc8: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x1f6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1f6bcc: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1f6bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6bd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6BD0u;
    {
        const bool branch_taken_0x1f6bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BD0u;
        // 0x1f6bd4: 0x24a2fffb  addiu       $v0, $a1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bd0) {
            ctx->pc = 0x1F6BE0u;
            goto label_1f6be0;
        }
    }
    ctx->pc = 0x1F6BD8u;
    // 0x1f6bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6BD8u;
    {
        const bool branch_taken_0x1f6bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BD8u;
        // 0x1f6bdc: 0x102182b  sltu        $v1, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bd8) {
            ctx->pc = 0x1F6BE4u;
            goto label_1f6be4;
        }
    }
    ctx->pc = 0x1F6BE0u;
label_1f6be0:
    // 0x1f6be0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f6be0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6be4:
    // 0x1f6be4: 0x24e2fffb  addiu       $v0, $a3, -0x5
    ctx->pc = 0x1f6be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
    // 0x1f6be8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1f6be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6bec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6BECu;
    {
        const bool branch_taken_0x1f6bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BECu;
        // 0x1f6bf0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bec) {
            ctx->pc = 0x1F6C0Cu;
            goto label_1f6c0c;
        }
    }
    ctx->pc = 0x1F6BF4u;
    // 0x1f6bf4: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x1f6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1f6bf8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1f6bf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6bfc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6BFCu;
    {
        const bool branch_taken_0x1f6bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BFCu;
        // 0x1f6c00: 0x2502fffb  addiu       $v0, $t0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bfc) {
            ctx->pc = 0x1F6C0Cu;
            goto label_1f6c0c;
        }
    }
    ctx->pc = 0x1F6C04u;
    // 0x1f6c04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6C04u;
    {
        const bool branch_taken_0x1f6c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C04u;
        // 0x1f6c08: 0xa2102b  sltu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c04) {
            ctx->pc = 0x1F6C10u;
            goto label_1f6c10;
        }
    }
    ctx->pc = 0x1F6C0Cu;
label_1f6c0c:
    // 0x1f6c0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6c10:
    // 0x1f6c10: 0x55200024  bnel        $t1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F6C10u;
    {
        const bool branch_taken_0x1f6c10 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c10) {
            ctx->pc = 0x1F6C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C10u;
            // 0x1f6c14: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CA4u;
            goto label_1f6ca4;
        }
    }
    ctx->pc = 0x1F6C18u;
    // 0x1f6c18: 0x54c00022  bnel        $a2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F6C18u;
    {
        const bool branch_taken_0x1f6c18 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c18) {
            ctx->pc = 0x1F6C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C18u;
            // 0x1f6c1c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CA4u;
            goto label_1f6ca4;
        }
    }
    ctx->pc = 0x1F6C20u;
    // 0x1f6c20: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F6C20u;
    {
        const bool branch_taken_0x1f6c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c20) {
            ctx->pc = 0x1F6C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C20u;
            // 0x1f6c24: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CA4u;
            goto label_1f6ca4;
        }
    }
    ctx->pc = 0x1F6C28u;
    // 0x1f6c28: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F6C28u;
    {
        const bool branch_taken_0x1f6c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c28) {
            ctx->pc = 0x1F6C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C28u;
            // 0x1f6c2c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CA4u;
            goto label_1f6ca4;
        }
    }
    ctx->pc = 0x1F6C30u;
    // 0x1f6c30: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F6C30u;
    SET_GPR_U32(ctx, 31, 0x1F6C38u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F6C30u, 0x1F6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C38u;
label_1f6c38:
    // 0x1f6c38: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f6c38u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1f6c3c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1f6c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x1f6c40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6c44: 0x0  nop
    ctx->pc = 0x1f6c44u;
    // NOP
    // 0x1f6c48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6c4c: 0x0  nop
    ctx->pc = 0x1f6c4cu;
    // NOP
    // 0x1f6c50: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6C50u;
    {
        const bool branch_taken_0x1f6c50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6c50) {
            ctx->pc = 0x1F6C60u;
            goto label_1f6c60;
        }
    }
    ctx->pc = 0x1F6C58u;
    // 0x1f6c58: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1F6C58u;
    {
        const bool branch_taken_0x1f6c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C58u;
        // 0x1f6c5c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c58) {
            ctx->pc = 0x1F6CA0u;
            goto label_1f6ca0;
        }
    }
    ctx->pc = 0x1F6C60u;
label_1f6c60:
    // 0x1f6c60: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6c64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6c68: 0x0  nop
    ctx->pc = 0x1f6c68u;
    // NOP
    // 0x1f6c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6c70: 0x0  nop
    ctx->pc = 0x1f6c70u;
    // NOP
    // 0x1f6c74: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6C74u;
    {
        const bool branch_taken_0x1f6c74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6c74) {
            ctx->pc = 0x1F6C84u;
            goto label_1f6c84;
        }
    }
    ctx->pc = 0x1F6C7Cu;
    // 0x1f6c7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6C7Cu;
    {
        const bool branch_taken_0x1f6c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C7Cu;
        // 0x1f6c80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c7c) {
            ctx->pc = 0x1F6CA0u;
            goto label_1f6ca0;
        }
    }
    ctx->pc = 0x1F6C84u;
label_1f6c84:
    // 0x1f6c84: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1f6c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1f6c88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6c8c: 0x0  nop
    ctx->pc = 0x1f6c8cu;
    // NOP
    // 0x1f6c90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6c94: 0x0  nop
    ctx->pc = 0x1f6c94u;
    // NOP
    // 0x1f6c98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6C98u;
    {
        const bool branch_taken_0x1f6c98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6c98) {
            ctx->pc = 0x1F6C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C98u;
            // 0x1f6c9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CA0u;
            goto label_1f6ca0;
        }
    }
    ctx->pc = 0x1F6CA0u;
label_1f6ca0:
    // 0x1f6ca0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1f6ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1f6ca4:
    // 0x1f6ca4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6CA4u;
    {
        const bool branch_taken_0x1f6ca4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CA4u;
        // 0x1f6ca8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ca4) {
            ctx->pc = 0x1F6CC0u;
            goto label_1f6cc0;
        }
    }
    ctx->pc = 0x1F6CACu;
    // 0x1f6cac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6cb0: 0x0  nop
    ctx->pc = 0x1f6cb0u;
    // NOP
    // 0x1f6cb4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f6cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f6cb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6CB8u;
    {
        const bool branch_taken_0x1f6cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6cb8) {
            ctx->pc = 0x1F6CD8u;
            goto label_1f6cd8;
        }
    }
    ctx->pc = 0x1F6CC0u;
label_1f6cc0:
    // 0x1f6cc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6cc4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6cc8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6ccc: 0x0  nop
    ctx->pc = 0x1f6cccu;
    // NOP
    // 0x1f6cd0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f6cd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f6cd4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f6cd4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f6cd8:
    // 0x1f6cd8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f6cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f6cdc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6cdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6ce0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ce4: 0x1260003d  beqz        $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F6CE4u;
    {
        const bool branch_taken_0x1f6ce4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CE4u;
        // 0x1f6ce8: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ce4) {
            ctx->pc = 0x1F6DDCu;
            goto label_1f6ddc;
        }
    }
    ctx->pc = 0x1F6CECu;
    // 0x1f6cec: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1f6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1f6cf0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6CF0u;
    {
        const bool branch_taken_0x1f6cf0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CF0u;
        // 0x1f6cf4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6cf0) {
            ctx->pc = 0x1F6D0Cu;
            goto label_1f6d0c;
        }
    }
    ctx->pc = 0x1F6CF8u;
    // 0x1f6cf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6cfc: 0x0  nop
    ctx->pc = 0x1f6cfcu;
    // NOP
    // 0x1f6d00: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6d00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6d04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6D04u;
    {
        const bool branch_taken_0x1f6d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d04) {
            ctx->pc = 0x1F6D24u;
            goto label_1f6d24;
        }
    }
    ctx->pc = 0x1F6D0Cu;
label_1f6d0c:
    // 0x1f6d0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6d10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6d14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6d14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6d18: 0x0  nop
    ctx->pc = 0x1f6d18u;
    // NOP
    // 0x1f6d1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6d1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6d20: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6d20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6d24:
    // 0x1f6d24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6d28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6d2c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1f6d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1f6d30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6d34: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6D34u;
    {
        const bool branch_taken_0x1f6d34 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D34u;
        // 0x1f6d38: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d34) {
            ctx->pc = 0x1F6D50u;
            goto label_1f6d50;
        }
    }
    ctx->pc = 0x1F6D3Cu;
    // 0x1f6d3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6d40: 0x0  nop
    ctx->pc = 0x1f6d40u;
    // NOP
    // 0x1f6d44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6d48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6D48u;
    {
        const bool branch_taken_0x1f6d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d48) {
            ctx->pc = 0x1F6D6Cu;
            goto label_1f6d6c;
        }
    }
    ctx->pc = 0x1F6D50u;
label_1f6d50:
    // 0x1f6d50: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6d54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6d58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6d5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6d60: 0x0  nop
    ctx->pc = 0x1f6d60u;
    // NOP
    // 0x1f6d64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6d68: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6d68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6d6c:
    // 0x1f6d6c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6d70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6d70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6d74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6d78: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1f6d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f6d7c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6d7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6d80: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6D80u;
    {
        const bool branch_taken_0x1f6d80 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D80u;
        // 0x1f6d84: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d80) {
            ctx->pc = 0x1F6D9Cu;
            goto label_1f6d9c;
        }
    }
    ctx->pc = 0x1F6D88u;
label_1f6d88:
    // 0x1f6d88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6d88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6d8c: 0x0  nop
    ctx->pc = 0x1f6d8cu;
    // NOP
    // 0x1f6d90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6d90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6d94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6D94u;
    {
        const bool branch_taken_0x1f6d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d94) {
            ctx->pc = 0x1F6DB8u;
            goto label_1f6db8;
        }
    }
    ctx->pc = 0x1F6D9Cu;
label_1f6d9c:
    // 0x1f6d9c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1f6da0:
    // 0x1f6da0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6da4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6da8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6dac: 0x0  nop
    ctx->pc = 0x1f6dacu;
    // NOP
    // 0x1f6db0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6db0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6db4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6db4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6db8:
    // 0x1f6db8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6dbc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6dc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6dc4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1f6dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1f6dc8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6dc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6dcc: 0x441008e  bgez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1F6DCCu;
    {
        const bool branch_taken_0x1f6dcc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DCCu;
        // 0x1f6dd0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6dcc) {
            ctx->pc = 0x1F7008u;
            goto label_1f7008;
        }
    }
    ctx->pc = 0x1F6DD4u;
    // 0x1f6dd4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1F6DD4u;
    {
        const bool branch_taken_0x1f6dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DD4u;
        // 0x1f6dd8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6dd4) {
            ctx->pc = 0x1F7020u;
            goto label_1f7020;
        }
    }
    ctx->pc = 0x1F6DDCu;
label_1f6ddc:
    // 0x1f6ddc: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F6DDCu;
    {
        const bool branch_taken_0x1f6ddc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ddc) {
            ctx->pc = 0x1F6E88u;
            goto label_1f6e88;
        }
    }
    ctx->pc = 0x1F6DE4u;
    // 0x1f6de4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1f6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1f6de8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6DE8u;
    {
        const bool branch_taken_0x1f6de8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DE8u;
        // 0x1f6dec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6de8) {
            ctx->pc = 0x1F6E04u;
            goto label_1f6e04;
        }
    }
    ctx->pc = 0x1F6DF0u;
    // 0x1f6df0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6df4: 0x0  nop
    ctx->pc = 0x1f6df4u;
    // NOP
    // 0x1f6df8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6dfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6DFCu;
    {
        const bool branch_taken_0x1f6dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6dfc) {
            ctx->pc = 0x1F6E1Cu;
            goto label_1f6e1c;
        }
    }
    ctx->pc = 0x1F6E04u;
label_1f6e04:
    // 0x1f6e04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6e08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6e0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6e10: 0x0  nop
    ctx->pc = 0x1f6e10u;
    // NOP
    // 0x1f6e14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6e14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6e18: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6e18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6e1c:
    // 0x1f6e1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6e20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6e24: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1f6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1f6e28: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6e28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6e2c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6E2Cu;
    {
        const bool branch_taken_0x1f6e2c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E2Cu;
        // 0x1f6e30: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e2c) {
            ctx->pc = 0x1F6E48u;
            goto label_1f6e48;
        }
    }
    ctx->pc = 0x1F6E34u;
    // 0x1f6e34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6e38: 0x0  nop
    ctx->pc = 0x1f6e38u;
    // NOP
    // 0x1f6e3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6e3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6e40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6E40u;
    {
        const bool branch_taken_0x1f6e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e40) {
            ctx->pc = 0x1F6E64u;
            goto label_1f6e64;
        }
    }
    ctx->pc = 0x1F6E48u;
label_1f6e48:
    // 0x1f6e48: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6e4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6e50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6e54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6e58: 0x0  nop
    ctx->pc = 0x1f6e58u;
    // NOP
    // 0x1f6e5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6e5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6e60: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6e60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6e64:
    // 0x1f6e64: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6e68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6e68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6e6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6e70: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1f6e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1f6e74:
    // 0x1f6e74: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6e74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6e78: 0x441ffc3  bgez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F6E78u;
    {
        const bool branch_taken_0x1f6e78 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E78u;
        // 0x1f6e7c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e78) {
            ctx->pc = 0x1F6D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6d88;
        }
    }
    ctx->pc = 0x1F6E80u;
    // 0x1f6e80: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1F6E80u;
    {
        const bool branch_taken_0x1f6e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E80u;
        // 0x1f6e84: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e80) {
            ctx->pc = 0x1F6DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6da0;
        }
    }
    ctx->pc = 0x1F6E88u;
label_1f6e88:
    // 0x1f6e88: 0x52200026  beql        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F6E88u;
    {
        const bool branch_taken_0x1f6e88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e88) {
            ctx->pc = 0x1F6E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6E88u;
            // 0x1f6e8c: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6F24u;
            goto label_1f6f24;
        }
    }
    ctx->pc = 0x1F6E90u;
    // 0x1f6e90: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1f6e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f6e94: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6E94u;
    {
        const bool branch_taken_0x1f6e94 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E94u;
        // 0x1f6e98: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e94) {
            ctx->pc = 0x1F6EB0u;
            goto label_1f6eb0;
        }
    }
    ctx->pc = 0x1F6E9Cu;
    // 0x1f6e9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6ea0: 0x0  nop
    ctx->pc = 0x1f6ea0u;
    // NOP
    // 0x1f6ea4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6ea8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6EA8u;
    {
        const bool branch_taken_0x1f6ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ea8) {
            ctx->pc = 0x1F6EC8u;
            goto label_1f6ec8;
        }
    }
    ctx->pc = 0x1F6EB0u;
label_1f6eb0:
    // 0x1f6eb0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6eb4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6eb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6ebc: 0x0  nop
    ctx->pc = 0x1f6ebcu;
    // NOP
    // 0x1f6ec0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6ec0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6ec4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6ec4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6ec8:
    // 0x1f6ec8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6ecc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ed0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1f6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1f6ed4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6ed4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6ed8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6ED8u;
    {
        const bool branch_taken_0x1f6ed8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6ED8u;
        // 0x1f6edc: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ed8) {
            ctx->pc = 0x1F6EF4u;
            goto label_1f6ef4;
        }
    }
    ctx->pc = 0x1F6EE0u;
    // 0x1f6ee0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6ee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6ee4: 0x0  nop
    ctx->pc = 0x1f6ee4u;
    // NOP
    // 0x1f6ee8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6eec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6EECu;
    {
        const bool branch_taken_0x1f6eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6eec) {
            ctx->pc = 0x1F6F10u;
            goto label_1f6f10;
        }
    }
    ctx->pc = 0x1F6EF4u;
label_1f6ef4:
    // 0x1f6ef4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6ef8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6efc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6f00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6f04: 0x0  nop
    ctx->pc = 0x1f6f04u;
    // NOP
    // 0x1f6f08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6f0c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6f0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6f10:
    // 0x1f6f10: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6f14: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6f14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6f18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6f18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6f1c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1F6F1Cu;
    {
        const bool branch_taken_0x1f6f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F1Cu;
        // 0x1f6f20: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f1c) {
            ctx->pc = 0x1F6E74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6e74;
        }
    }
    ctx->pc = 0x1F6F24u;
label_1f6f24:
    // 0x1f6f24: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6F24u;
    {
        const bool branch_taken_0x1f6f24 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F24u;
        // 0x1f6f28: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f24) {
            ctx->pc = 0x1F6F40u;
            goto label_1f6f40;
        }
    }
    ctx->pc = 0x1F6F2Cu;
    // 0x1f6f2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6f30: 0x0  nop
    ctx->pc = 0x1f6f30u;
    // NOP
    // 0x1f6f34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6f38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6F38u;
    {
        const bool branch_taken_0x1f6f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f38) {
            ctx->pc = 0x1F6F58u;
            goto label_1f6f58;
        }
    }
    ctx->pc = 0x1F6F40u;
label_1f6f40:
    // 0x1f6f40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6f44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6f48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6f4c: 0x0  nop
    ctx->pc = 0x1f6f4cu;
    // NOP
    // 0x1f6f50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6f50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6f54: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6f54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6f58:
    // 0x1f6f58: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6f5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6f60: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1f6f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1f6f64: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6f64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6f68: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6F68u;
    {
        const bool branch_taken_0x1f6f68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F68u;
        // 0x1f6f6c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f68) {
            ctx->pc = 0x1F6F84u;
            goto label_1f6f84;
        }
    }
    ctx->pc = 0x1F6F70u;
    // 0x1f6f70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6f74: 0x0  nop
    ctx->pc = 0x1f6f74u;
    // NOP
    // 0x1f6f78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6f7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6F7Cu;
    {
        const bool branch_taken_0x1f6f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f7c) {
            ctx->pc = 0x1F6FA0u;
            goto label_1f6fa0;
        }
    }
    ctx->pc = 0x1F6F84u;
label_1f6f84:
    // 0x1f6f84: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6f88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6f8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6f90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6f94: 0x0  nop
    ctx->pc = 0x1f6f94u;
    // NOP
    // 0x1f6f98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6f98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6f9c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6f9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6fa0:
    // 0x1f6fa0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6fa4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6fa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6fac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1f6facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1f6fb0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6fb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6fb4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6FB4u;
    {
        const bool branch_taken_0x1f6fb4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6FB4u;
        // 0x1f6fb8: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6fb4) {
            ctx->pc = 0x1F6FD0u;
            goto label_1f6fd0;
        }
    }
    ctx->pc = 0x1F6FBCu;
    // 0x1f6fbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6fc0: 0x0  nop
    ctx->pc = 0x1f6fc0u;
    // NOP
    // 0x1f6fc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6fc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6fc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6FC8u;
    {
        const bool branch_taken_0x1f6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6fc8) {
            ctx->pc = 0x1F6FECu;
            goto label_1f6fec;
        }
    }
    ctx->pc = 0x1F6FD0u;
label_1f6fd0:
    // 0x1f6fd0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6fd4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6fd8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6fdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6fe0: 0x0  nop
    ctx->pc = 0x1f6fe0u;
    // NOP
    // 0x1f6fe4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6fe4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6fe8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6fe8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6fec:
    // 0x1f6fec: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6ff0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6ff0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6ff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ff8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1f6ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f6ffc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6ffcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f7000: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7000u;
    {
        const bool branch_taken_0x1f7000 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7000u;
        // 0x1f7004: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7000) {
            ctx->pc = 0x1F701Cu;
            goto label_1f701c;
        }
    }
    ctx->pc = 0x1F7008u;
label_1f7008:
    // 0x1f7008: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f700c: 0x0  nop
    ctx->pc = 0x1f700cu;
    // NOP
    // 0x1f7010: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7014: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7014u;
    {
        const bool branch_taken_0x1f7014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7014) {
            ctx->pc = 0x1F7038u;
            goto label_1f7038;
        }
    }
    ctx->pc = 0x1F701Cu;
label_1f701c:
    // 0x1f701c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f701cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1f7020:
    // 0x1f7020: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7024: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7028: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f702c: 0x0  nop
    ctx->pc = 0x1f702cu;
    // NOP
    // 0x1f7030: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7034: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f7034u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f7038:
    // 0x1f7038: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f7038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f703c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f703cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f7040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7044: 0x0  nop
    ctx->pc = 0x1f7044u;
    // NOP
    // 0x1f7048: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f7048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f704c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F704Cu;
    SET_GPR_U32(ctx, 31, 0x1F7054u);
    ctx->pc = 0x1F7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F704Cu;
    // 0x1f7050: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F704Cu, 0x1F7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7054u;
label_1f7054:
    // 0x1f7054: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1f7054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1f7058: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f7058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f705c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f705cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7060: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f7060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7064: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f7064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7068: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1f7068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f706c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f706cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7070: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7070u;
        // 0x1f7074: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7078u;
}
