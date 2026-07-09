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

// Function: sub_003C8C40
// Address: 0x3c8c40 - 0x3c8da0
void sub_003C8C40_0x3c8c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8C40_0x3c8c40");
#endif

    switch (ctx->pc) {
        case 0x3c8c84u: goto label_3c8c84;
        case 0x3c8ca0u: goto label_3c8ca0;
        case 0x3c8cb0u: goto label_3c8cb0;
        case 0x3c8cfcu: goto label_3c8cfc;
        case 0x3c8d70u: goto label_3c8d70;
        case 0x3c8d8cu: goto label_3c8d8c;
        default: break;
    }

    ctx->pc = 0x3c8c40u;

    // 0x3c8c40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c8c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3c8c44: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c8c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3c8c48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c8c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3c8c4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c8c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3c8c50: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3c8c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c8c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3c8c58: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8c5c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c8c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3c8c60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8c68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3c8c68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c8c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3c8c70: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3c8c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c74: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x3c8c74u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3c8c78: 0x24c62498  addiu       $a2, $a2, 0x2498
    ctx->pc = 0x3c8c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    // 0x3c8c7c: 0xc0f2050  jal         func_3C8140
    ctx->pc = 0x3C8C7Cu;
    SET_GPR_U32(ctx, 31, 0x3C8C84u);
    ctx->pc = 0x3C8C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C7Cu;
    // 0x3c8c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8140u, 0x3C8C7Cu, 0x3C8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8C84u;
label_3c8c84:
    // 0x3c8c84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c8c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3c8c88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c8c: 0x26290038  addiu       $t1, $s1, 0x38
    ctx->pc = 0x3c8c8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x3c8c90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3c8c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c8c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c98: 0xc0f34d4  jal         func_3CD350
    ctx->pc = 0x3C8C98u;
    SET_GPR_U32(ctx, 31, 0x3C8CA0u);
    ctx->pc = 0x3C8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C98u;
    // 0x3c8c9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD350u, 0x3C8C98u, 0x3C8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8CA0u;
label_3c8ca0:
    // 0x3c8ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8ca4: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x3c8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x3c8ca8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8CA8u;
    SET_GPR_U32(ctx, 31, 0x3C8CB0u);
    ctx->pc = 0x3C8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8CA8u;
    // 0x3c8cac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8CA8u, 0x3C8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8CB0u;
label_3c8cb0:
    // 0x3c8cb0: 0xae300068  sw          $s0, 0x68($s1)
    ctx->pc = 0x3c8cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 16));
    // 0x3c8cb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c8cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c8cb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c8cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c8cbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c8cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c8cc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c8cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c8cc4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c8cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8CCCu;
        // 0x3c8cd0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8CD4u;
    // 0x3c8cd4: 0x0  nop
    ctx->pc = 0x3c8cd4u;
    // NOP
    // 0x3c8cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8ce4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8cec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8cf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8cf4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8CF4u;
    SET_GPR_U32(ctx, 31, 0x3C8CFCu);
    ctx->pc = 0x3C8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8CF4u;
    // 0x3c8cf8: 0x8e240068  lw          $a0, 0x68($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8CF4u, 0x3C8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8CFCu;
label_3c8cfc:
    // 0x3c8cfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c8cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c8d00: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3C8D00u;
    {
        const bool branch_taken_0x3c8d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D00u;
        // 0x3c8d04: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d00) {
            ctx->pc = 0x3C8D44u;
            goto label_3c8d44;
        }
    }
    ctx->pc = 0x3C8D08u;
    // 0x3c8d08: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c8d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c8d0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8D0Cu;
    {
        const bool branch_taken_0x3c8d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D0Cu;
        // 0x3c8d10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d0c) {
            ctx->pc = 0x3C8D24u;
            goto label_3c8d24;
        }
    }
    ctx->pc = 0x3C8D14u;
    // 0x3c8d14: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3C8D14u;
    {
        const bool branch_taken_0x3c8d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D14u;
        // 0x3c8d18: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d14) {
            ctx->pc = 0x3C8D58u;
            goto label_3c8d58;
        }
    }
    ctx->pc = 0x3C8D1Cu;
    // 0x3c8d1c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3C8D1Cu;
    {
        const bool branch_taken_0x3c8d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D1Cu;
        // 0x3c8d20: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d1c) {
            ctx->pc = 0x3C8D7Cu;
            goto label_3c8d7c;
        }
    }
    ctx->pc = 0x3C8D24u;
label_3c8d24:
    // 0x3c8d24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c8d28: 0x56020013  bnel        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3C8D28u;
    {
        const bool branch_taken_0x3c8d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c8d28) {
            ctx->pc = 0x3C8D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C8D28u;
            // 0x3c8d2c: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8D78u;
            goto label_3c8d78;
        }
    }
    ctx->pc = 0x3C8D30u;
    // 0x3c8d30: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8d34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8d34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8d38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8d3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C8D3Cu;
    {
        const bool branch_taken_0x3c8d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D3Cu;
        // 0x3c8d40: 0x24a5ad90  addiu       $a1, $a1, -0x5270 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d3c) {
            ctx->pc = 0x3C8D68u;
            goto label_3c8d68;
        }
    }
    ctx->pc = 0x3C8D44u;
label_3c8d44:
    // 0x3c8d44: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8d48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8d48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8d4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8d50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8D50u;
    {
        const bool branch_taken_0x3c8d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D50u;
        // 0x3c8d54: 0x24a5ada0  addiu       $a1, $a1, -0x5260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d50) {
            ctx->pc = 0x3C8D68u;
            goto label_3c8d68;
        }
    }
    ctx->pc = 0x3C8D58u;
label_3c8d58:
    // 0x3c8d58: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8d5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8d60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8d64: 0x24a5adb0  addiu       $a1, $a1, -0x5250
    ctx->pc = 0x3c8d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946224));
label_3c8d68:
    // 0x3c8d68: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8D68u;
    SET_GPR_U32(ctx, 31, 0x3C8D70u);
    ctx->pc = 0x3C8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8D68u;
    // 0x3c8d6c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8D68u, 0x3C8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8D70u;
label_3c8d70:
    // 0x3c8d70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8D70u;
    {
        const bool branch_taken_0x3c8d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D70u;
        // 0x3c8d74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8d70) {
            ctx->pc = 0x3C8D90u;
            goto label_3c8d90;
        }
    }
    ctx->pc = 0x3C8D78u;
label_3c8d78:
    // 0x3c8d78: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8d78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8d7c:
    // 0x3c8d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8d80: 0x24a5adc0  addiu       $a1, $a1, -0x5240
    ctx->pc = 0x3c8d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946240));
    // 0x3c8d84: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8D84u;
    SET_GPR_U32(ctx, 31, 0x3C8D8Cu);
    ctx->pc = 0x3C8D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8D84u;
    // 0x3c8d88: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8D84u, 0x3C8D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8D8Cu;
label_3c8d8c:
    // 0x3c8d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8d90:
    // 0x3c8d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8d98: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8D98u;
        // 0x3c8d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8DA0u;
}
