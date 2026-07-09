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

// Function: sub_004A4AE8
// Address: 0x4a4ae8 - 0x4a4ba8
void sub_004A4AE8_0x4a4ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4AE8_0x4a4ae8");
#endif

    switch (ctx->pc) {
        case 0x4a4b48u: goto label_4a4b48;
        case 0x4a4b6cu: goto label_4a4b6c;
        case 0x4a4b80u: goto label_4a4b80;
        default: break;
    }

    ctx->pc = 0x4a4ae8u;

    // 0x4a4ae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a4ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a4aec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a4af0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a4af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a4af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4af8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4a4af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a4afc: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A4AFCu;
    {
        const bool branch_taken_0x4a4afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4AFCu;
        // 0x4a4b00: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4afc) {
            ctx->pc = 0x4A4B54u;
            goto label_4a4b54;
        }
    }
    ctx->pc = 0x4A4B04u;
    // 0x4a4b04: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x4a4b04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4a4b08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4B08u;
    {
        const bool branch_taken_0x4a4b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B08u;
        // 0x4a4b0c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b08) {
            ctx->pc = 0x4A4B20u;
            goto label_4a4b20;
        }
    }
    ctx->pc = 0x4A4B10u;
    // 0x4a4b10: 0x10700007  beq         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A4B10u;
    {
        const bool branch_taken_0x4a4b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B10u;
        // 0x4a4b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b10) {
            ctx->pc = 0x4A4B30u;
            goto label_4a4b30;
        }
    }
    ctx->pc = 0x4A4B18u;
    // 0x4a4b18: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4A4B18u;
    {
        const bool branch_taken_0x4a4b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B18u;
        // 0x4a4b1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b18) {
            ctx->pc = 0x4A4B98u;
            goto label_4a4b98;
        }
    }
    ctx->pc = 0x4A4B20u;
label_4a4b20:
    // 0x4a4b20: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A4B20u;
    {
        const bool branch_taken_0x4a4b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a4b20) {
            ctx->pc = 0x4A4B78u;
            goto label_4a4b78;
        }
    }
    ctx->pc = 0x4A4B28u;
    // 0x4a4b28: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4A4B28u;
    {
        const bool branch_taken_0x4a4b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B28u;
        // 0x4a4b2c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b28) {
            ctx->pc = 0x4A4B90u;
            goto label_4a4b90;
        }
    }
    ctx->pc = 0x4A4B30u;
label_4a4b30:
    // 0x4a4b30: 0x8c8201c4  lw          $v0, 0x1C4($a0)
    ctx->pc = 0x4a4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 452)));
    // 0x4a4b34: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x4a4b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x4a4b38: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A4B38u;
    {
        const bool branch_taken_0x4a4b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B38u;
        // 0x4a4b3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b38) {
            ctx->pc = 0x4A4B94u;
            goto label_4a4b94;
        }
    }
    ctx->pc = 0x4A4B40u;
    // 0x4a4b40: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x4A4B40u;
    SET_GPR_U32(ctx, 31, 0x4A4B48u);
    ctx->pc = 0x4A4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4B40u;
    // 0x4a4b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x4A4B40u, 0x4A4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4B48u;
label_4a4b48:
    // 0x4a4b48: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x4a4b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x4a4b4c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A4B4Cu;
    {
        const bool branch_taken_0x4a4b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B4Cu;
        // 0x4a4b50: 0x3463fc00  ori         $v1, $v1, 0xFC00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b4c) {
            ctx->pc = 0x4A4B88u;
            goto label_4a4b88;
        }
    }
    ctx->pc = 0x4A4B54u;
label_4a4b54:
    // 0x4a4b54: 0x8c8201c4  lw          $v0, 0x1C4($a0)
    ctx->pc = 0x4a4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 452)));
    // 0x4a4b58: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x4a4b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x4a4b5c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A4B5Cu;
    {
        const bool branch_taken_0x4a4b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B5Cu;
        // 0x4a4b60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b5c) {
            ctx->pc = 0x4A4B94u;
            goto label_4a4b94;
        }
    }
    ctx->pc = 0x4A4B64u;
    // 0x4a4b64: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x4A4B64u;
    SET_GPR_U32(ctx, 31, 0x4A4B6Cu);
    ctx->pc = 0x4A4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4B64u;
    // 0x4a4b68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x4A4B64u, 0x4A4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4B6Cu;
label_4a4b6c:
    // 0x4a4b6c: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x4a4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x4a4b70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4B70u;
    {
        const bool branch_taken_0x4a4b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B70u;
        // 0x4a4b74: 0x34638c00  ori         $v1, $v1, 0x8C00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35840);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4b70) {
            ctx->pc = 0x4A4B88u;
            goto label_4a4b88;
        }
    }
    ctx->pc = 0x4A4B78u;
label_4a4b78:
    // 0x4a4b78: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x4A4B78u;
    SET_GPR_U32(ctx, 31, 0x4A4B80u);
    ctx->pc = 0x4A4B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4B78u;
    // 0x4a4b7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x4A4B78u, 0x4A4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4B80u;
label_4a4b80:
    // 0x4a4b80: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4a4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4a4b84: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x4a4b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_4a4b88:
    // 0x4a4b88: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4a4b88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a4b8c: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x4a4b8cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a4b90:
    // 0x4a4b90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a4b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a4b94:
    // 0x4a4b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a4b98:
    // 0x4a4b98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a4b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4B9Cu;
        // 0x4a4ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4BA4u;
    // 0x4a4ba4: 0x0  nop
    ctx->pc = 0x4a4ba4u;
    // NOP
}
