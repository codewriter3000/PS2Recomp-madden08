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

// Function: sub_00771C08
// Address: 0x771c08 - 0x771f08
void sub_00771C08_0x771c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00771C08_0x771c08");
#endif

    switch (ctx->pc) {
        case 0x771c74u: goto label_771c74;
        case 0x771c80u: goto label_771c80;
        case 0x771ca0u: goto label_771ca0;
        case 0x771cb4u: goto label_771cb4;
        case 0x771cd0u: goto label_771cd0;
        case 0x771cdcu: goto label_771cdc;
        case 0x771d10u: goto label_771d10;
        case 0x771d1cu: goto label_771d1c;
        case 0x771d4cu: goto label_771d4c;
        case 0x771d58u: goto label_771d58;
        case 0x771d88u: goto label_771d88;
        case 0x771d94u: goto label_771d94;
        case 0x771da4u: goto label_771da4;
        case 0x771dc0u: goto label_771dc0;
        case 0x771de8u: goto label_771de8;
        case 0x771df4u: goto label_771df4;
        case 0x771e08u: goto label_771e08;
        case 0x771e24u: goto label_771e24;
        case 0x771e4cu: goto label_771e4c;
        case 0x771e58u: goto label_771e58;
        case 0x771e6cu: goto label_771e6c;
        case 0x771e88u: goto label_771e88;
        case 0x771eb0u: goto label_771eb0;
        case 0x771ebcu: goto label_771ebc;
        case 0x771eccu: goto label_771ecc;
        case 0x771ee8u: goto label_771ee8;
        default: break;
    }

    ctx->pc = 0x771c08u;

    // 0x771c08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x771c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x771c0c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x771c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x771c10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x771c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x771c14: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x771c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x771c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x771c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x771c1c: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x771c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x771c20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x771c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x771c24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x771c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x771c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x771c2c: 0x65980a  movz        $s3, $v1, $a1
    ctx->pc = 0x771c2cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x771c30: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x771C30u;
    {
        const bool branch_taken_0x771c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x771C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771C30u;
        // 0x771c34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771c30) {
            ctx->pc = 0x771EE8u;
            goto label_771ee8;
        }
    }
    ctx->pc = 0x771C38u;
    // 0x771c38: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x771c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x771c3c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x771c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x771c40: 0x2442e290  addiu       $v0, $v0, -0x1D70
    ctx->pc = 0x771c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959760));
    // 0x771c44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x771c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x771c48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x771c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x771c4c: 0x800008  jr          $a0
    ctx->pc = 0x771C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x771C54u: goto label_771c54;
            case 0x771C94u: goto label_771c94;
            case 0x771CF0u: goto label_771cf0;
            case 0x771D2Cu: goto label_771d2c;
            case 0x771D68u: goto label_771d68;
            case 0x771DC8u: goto label_771dc8;
            case 0x771E2Cu: goto label_771e2c;
            case 0x771E90u: goto label_771e90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771C4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x771C54u;
label_771c54:
    // 0x771c54: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771c58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771c5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771c60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c64: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771c64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c6c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771C6Cu;
    SET_GPR_U32(ctx, 31, 0x771C74u);
    ctx->pc = 0x771C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771C6Cu;
    // 0x771c70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771C6Cu, 0x771C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771C74u;
label_771c74:
    // 0x771c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c78: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771C78u;
    SET_GPR_U32(ctx, 31, 0x771C80u);
    ctx->pc = 0x771C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771C78u;
    // 0x771c7c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771C78u, 0x771C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771C80u;
label_771c80:
    // 0x771c80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x771c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c8c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x771C8Cu;
    {
        const bool branch_taken_0x771c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771C8Cu;
        // 0x771c90: 0x26480d1c  addiu       $t0, $s2, 0xD1C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771c8c) {
            ctx->pc = 0x771E18u;
            goto label_771e18;
        }
    }
    ctx->pc = 0x771C94u;
label_771c94:
    // 0x771c94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771c98: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771C98u;
    SET_GPR_U32(ctx, 31, 0x771CA0u);
    ctx->pc = 0x771C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771C98u;
    // 0x771c9c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771C98u, 0x771CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771CA0u;
label_771ca0:
    // 0x771ca0: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771ca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ca8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cac: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771CACu;
    SET_GPR_U32(ctx, 31, 0x771CB4u);
    ctx->pc = 0x771CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771CACu;
    // 0x771cb0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771CACu, 0x771CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771CB4u;
label_771cb4:
    // 0x771cb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cb8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771cb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771cc0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771cc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cc8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771CC8u;
    SET_GPR_U32(ctx, 31, 0x771CD0u);
    ctx->pc = 0x771CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771CC8u;
    // 0x771ccc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771CC8u, 0x771CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771CD0u;
label_771cd0:
    // 0x771cd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cd4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771CD4u;
    SET_GPR_U32(ctx, 31, 0x771CDCu);
    ctx->pc = 0x771CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771CD4u;
    // 0x771cd8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771CD4u, 0x771CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771CDCu;
label_771cdc:
    // 0x771cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ce0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ce4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x771ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ce8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x771CE8u;
    {
        const bool branch_taken_0x771ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771CE8u;
        // 0x771cec: 0x26480d1c  addiu       $t0, $s2, 0xD1C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771ce8) {
            ctx->pc = 0x771E18u;
            goto label_771e18;
        }
    }
    ctx->pc = 0x771CF0u;
label_771cf0:
    // 0x771cf0: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771cf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771cf8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771cf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771cfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771cfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d08: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771D08u;
    SET_GPR_U32(ctx, 31, 0x771D10u);
    ctx->pc = 0x771D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D08u;
    // 0x771d0c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771D08u, 0x771D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D10u;
label_771d10:
    // 0x771d10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d14: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771D14u;
    SET_GPR_U32(ctx, 31, 0x771D1Cu);
    ctx->pc = 0x771D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D14u;
    // 0x771d18: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771D14u, 0x771D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D1Cu;
label_771d1c:
    // 0x771d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d24: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x771D24u;
    {
        const bool branch_taken_0x771d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771D24u;
        // 0x771d28: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771d24) {
            ctx->pc = 0x771E00u;
            goto label_771e00;
        }
    }
    ctx->pc = 0x771D2Cu;
label_771d2c:
    // 0x771d2c: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771d30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771d34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771d38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771d3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d44: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771D44u;
    SET_GPR_U32(ctx, 31, 0x771D4Cu);
    ctx->pc = 0x771D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D44u;
    // 0x771d48: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771D44u, 0x771D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D4Cu;
label_771d4c:
    // 0x771d4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d50: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771D50u;
    SET_GPR_U32(ctx, 31, 0x771D58u);
    ctx->pc = 0x771D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D50u;
    // 0x771d54: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771D50u, 0x771D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D58u;
label_771d58:
    // 0x771d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d60: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x771D60u;
    {
        const bool branch_taken_0x771d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771D60u;
        // 0x771d64: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771d60) {
            ctx->pc = 0x771E64u;
            goto label_771e64;
        }
    }
    ctx->pc = 0x771D68u;
label_771d68:
    // 0x771d68: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771d68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771d70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771d78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d80: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771D80u;
    SET_GPR_U32(ctx, 31, 0x771D88u);
    ctx->pc = 0x771D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D80u;
    // 0x771d84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771D80u, 0x771D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D88u;
label_771d88:
    // 0x771d88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d8c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771D8Cu;
    SET_GPR_U32(ctx, 31, 0x771D94u);
    ctx->pc = 0x771D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D8Cu;
    // 0x771d90: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771D8Cu, 0x771D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771D94u;
label_771d94:
    // 0x771d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771d9c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771D9Cu;
    SET_GPR_U32(ctx, 31, 0x771DA4u);
    ctx->pc = 0x771DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771D9Cu;
    // 0x771da0: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771D9Cu, 0x771DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771DA4u;
label_771da4:
    // 0x771da4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771da8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771dac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771dacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771db0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771db0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771db4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771db8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771DB8u;
    SET_GPR_U32(ctx, 31, 0x771DC0u);
    ctx->pc = 0x771DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771DB8u;
    // 0x771dbc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771DB8u, 0x771DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771DC0u;
label_771dc0:
    // 0x771dc0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x771DC0u;
    {
        const bool branch_taken_0x771dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771DC0u;
        // 0x771dc4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771dc0) {
            ctx->pc = 0x771EECu;
            goto label_771eec;
        }
    }
    ctx->pc = 0x771DC8u;
label_771dc8:
    // 0x771dc8: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771dcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771dd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771dd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771dd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771dd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771dd8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771dd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ddc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771de0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771DE0u;
    SET_GPR_U32(ctx, 31, 0x771DE8u);
    ctx->pc = 0x771DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771DE0u;
    // 0x771de4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771DE0u, 0x771DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771DE8u;
label_771de8:
    // 0x771de8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771dec: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771DECu;
    SET_GPR_U32(ctx, 31, 0x771DF4u);
    ctx->pc = 0x771DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771DECu;
    // 0x771df0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771DECu, 0x771DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771DF4u;
label_771df4:
    // 0x771df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771df8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771dfc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x771dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_771e00:
    // 0x771e00: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771E00u;
    SET_GPR_U32(ctx, 31, 0x771E08u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771E00u, 0x771E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E08u;
label_771e08:
    // 0x771e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e14: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_771e18:
    // 0x771e18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e1c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771E1Cu;
    SET_GPR_U32(ctx, 31, 0x771E24u);
    ctx->pc = 0x771E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771E1Cu;
    // 0x771e20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771E1Cu, 0x771E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E24u;
label_771e24:
    // 0x771e24: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x771E24u;
    {
        const bool branch_taken_0x771e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771E24u;
        // 0x771e28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771e24) {
            ctx->pc = 0x771EECu;
            goto label_771eec;
        }
    }
    ctx->pc = 0x771E2Cu;
label_771e2c:
    // 0x771e2c: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771e30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771e34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771e38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771e3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e44: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771E44u;
    SET_GPR_U32(ctx, 31, 0x771E4Cu);
    ctx->pc = 0x771E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771E44u;
    // 0x771e48: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771E44u, 0x771E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E4Cu;
label_771e4c:
    // 0x771e4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e50: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771E50u;
    SET_GPR_U32(ctx, 31, 0x771E58u);
    ctx->pc = 0x771E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771E50u;
    // 0x771e54: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771E50u, 0x771E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E58u;
label_771e58:
    // 0x771e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e60: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x771e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_771e64:
    // 0x771e64: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771E64u;
    SET_GPR_U32(ctx, 31, 0x771E6Cu);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771E64u, 0x771E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E6Cu;
label_771e6c:
    // 0x771e6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e78: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e80: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771E80u;
    SET_GPR_U32(ctx, 31, 0x771E88u);
    ctx->pc = 0x771E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771E80u;
    // 0x771e84: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771E80u, 0x771E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771E88u;
label_771e88:
    // 0x771e88: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x771E88u;
    {
        const bool branch_taken_0x771e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771E88u;
        // 0x771e8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771e88) {
            ctx->pc = 0x771EECu;
            goto label_771eec;
        }
    }
    ctx->pc = 0x771E90u;
label_771e90:
    // 0x771e90: 0x26510c10  addiu       $s1, $s2, 0xC10
    ctx->pc = 0x771e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771e94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771e98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771e9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771e9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ea0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771ea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ea8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771EA8u;
    SET_GPR_U32(ctx, 31, 0x771EB0u);
    ctx->pc = 0x771EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771EA8u;
    // 0x771eac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771EA8u, 0x771EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771EB0u;
label_771eb0:
    // 0x771eb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771eb4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771EB4u;
    SET_GPR_U32(ctx, 31, 0x771EBCu);
    ctx->pc = 0x771EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771EB4u;
    // 0x771eb8: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771EB4u, 0x771EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771EBCu;
label_771ebc:
    // 0x771ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ec4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771EC4u;
    SET_GPR_U32(ctx, 31, 0x771ECCu);
    ctx->pc = 0x771EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771EC4u;
    // 0x771ec8: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771EC4u, 0x771ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771ECCu;
label_771ecc:
    // 0x771ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x771eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ed0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ed4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x771ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ed8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771ed8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771edc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771ee0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771EE0u;
    SET_GPR_U32(ctx, 31, 0x771EE8u);
    ctx->pc = 0x771EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771EE0u;
    // 0x771ee4: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771EE0u, 0x771EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771EE8u;
label_771ee8:
    // 0x771ee8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x771ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_771eec:
    // 0x771eec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x771eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x771ef0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x771ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x771ef4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x771ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x771ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x771ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x771efc: 0x3e00008  jr          $ra
    ctx->pc = 0x771EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x771F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771EFCu;
        // 0x771f00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x771F04u;
    // 0x771f04: 0x0  nop
    ctx->pc = 0x771f04u;
    // NOP
}
