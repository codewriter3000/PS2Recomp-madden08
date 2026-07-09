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

// Function: sub_00526C28
// Address: 0x526c28 - 0x526db0
void sub_00526C28_0x526c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00526C28_0x526c28");
#endif

    switch (ctx->pc) {
        case 0x526c74u: goto label_526c74;
        case 0x526c98u: goto label_526c98;
        case 0x526cbcu: goto label_526cbc;
        case 0x526cdcu: goto label_526cdc;
        case 0x526cf8u: goto label_526cf8;
        case 0x526d08u: goto label_526d08;
        case 0x526d18u: goto label_526d18;
        case 0x526d28u: goto label_526d28;
        case 0x526d50u: goto label_526d50;
        case 0x526d68u: goto label_526d68;
        case 0x526d74u: goto label_526d74;
        case 0x526d84u: goto label_526d84;
        case 0x526d8cu: goto label_526d8c;
        default: break;
    }

    ctx->pc = 0x526c28u;

    // 0x526c28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x526c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x526c2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x526c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x526c30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x526c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x526c34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x526c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526c38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x526c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x526c3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x526c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526c40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x526c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x526c44: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x526c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x526c48: 0x12200050  beqz        $s1, . + 4 + (0x50 << 2)
    ctx->pc = 0x526C48u;
    {
        const bool branch_taken_0x526c48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x526C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526C48u;
        // 0x526c4c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526c48) {
            ctx->pc = 0x526D8Cu;
            goto label_526d8c;
        }
    }
    ctx->pc = 0x526C50u;
    // 0x526c50: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x526c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x526c54: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x526c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x526c58: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x526c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x526c5c: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x526c5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x526c60: 0x1064004a  beq         $v1, $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x526C60u;
    {
        const bool branch_taken_0x526c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x526C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526C60u;
        // 0x526c64: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526c60) {
            ctx->pc = 0x526D8Cu;
            goto label_526d8c;
        }
    }
    ctx->pc = 0x526C68u;
    // 0x526c68: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x526c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x526c6c: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x526C6Cu;
    SET_GPR_U32(ctx, 31, 0x526C74u);
    ctx->pc = 0x526C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526C6Cu;
    // 0x526c70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x526C6Cu, 0x526C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526C74u;
label_526c74:
    // 0x526c74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x526c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x526c78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526c7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x526c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526c80: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x526c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x526c84: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x526c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x526c88: 0x50640007  beql        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x526C88u;
    {
        const bool branch_taken_0x526c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x526c88) {
            ctx->pc = 0x526C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526C88u;
            // 0x526c8c: 0x86030082  lh          $v1, 0x82($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 130)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x526CA8u;
            goto label_526ca8;
        }
    }
    ctx->pc = 0x526C90u;
    // 0x526c90: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526C90u;
    SET_GPR_U32(ctx, 31, 0x526C98u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526C90u, 0x526C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526C98u;
label_526c98:
    // 0x526c98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x526c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x526c9c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x526C9Cu;
    {
        const bool branch_taken_0x526c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526C9Cu;
        // 0x526ca0: 0x26637ca0  addiu       $v1, $s3, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526c9c) {
            ctx->pc = 0x526CC4u;
            goto label_526cc4;
        }
    }
    ctx->pc = 0x526CA4u;
    // 0x526ca4: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x526ca4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 130)));
label_526ca8:
    // 0x526ca8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x526ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x526cac: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526CACu;
    {
        const bool branch_taken_0x526cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x526CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526CACu;
        // 0x526cb0: 0x26637ca0  addiu       $v1, $s3, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526cac) {
            ctx->pc = 0x526CC4u;
            goto label_526cc4;
        }
    }
    ctx->pc = 0x526CB4u;
    // 0x526cb4: 0xc14957a  jal         func_5255E8
    ctx->pc = 0x526CB4u;
    SET_GPR_U32(ctx, 31, 0x526CBCu);
    ctx->pc = 0x526CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526CB4u;
    // 0x526cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5255E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5255E8u, 0x526CB4u, 0x526CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526CBCu;
label_526cbc:
    // 0x526cbc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x526CBCu;
    {
        const bool branch_taken_0x526cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526CBCu;
        // 0x526cc0: 0x2690b378  addiu       $s0, $s4, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526cbc) {
            ctx->pc = 0x526D2Cu;
            goto label_526d2c;
        }
    }
    ctx->pc = 0x526CC4u;
label_526cc4:
    // 0x526cc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526cc8: 0x9062008d  lbu         $v0, 0x8D($v1)
    ctx->pc = 0x526cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 141)));
    // 0x526ccc: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526CCCu;
    {
        const bool branch_taken_0x526ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x526CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526CCCu;
        // 0x526cd0: 0x2682b378  addiu       $v0, $s4, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526ccc) {
            ctx->pc = 0x526CE4u;
            goto label_526ce4;
        }
    }
    ctx->pc = 0x526CD4u;
    // 0x526cd4: 0xc1498f4  jal         func_5263D0
    ctx->pc = 0x526CD4u;
    SET_GPR_U32(ctx, 31, 0x526CDCu);
    ctx->pc = 0x526CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526CD4u;
    // 0x526cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5263D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5263D0u, 0x526CD4u, 0x526CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526CDCu;
label_526cdc:
    // 0x526cdc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x526CDCu;
    {
        const bool branch_taken_0x526cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526CDCu;
        // 0x526ce0: 0x2690b378  addiu       $s0, $s4, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526cdc) {
            ctx->pc = 0x526D2Cu;
            goto label_526d2c;
        }
    }
    ctx->pc = 0x526CE4u;
label_526ce4:
    // 0x526ce4: 0x90430090  lbu         $v1, 0x90($v0)
    ctx->pc = 0x526ce4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x526ce8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526CE8u;
    {
        const bool branch_taken_0x526ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x526ce8) {
            ctx->pc = 0x526D00u;
            goto label_526d00;
        }
    }
    ctx->pc = 0x526CF0u;
    // 0x526cf0: 0xc149970  jal         func_5265C0
    ctx->pc = 0x526CF0u;
    SET_GPR_U32(ctx, 31, 0x526CF8u);
    ctx->pc = 0x526CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526CF0u;
    // 0x526cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5265C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5265C0u, 0x526CF0u, 0x526CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526CF8u;
label_526cf8:
    // 0x526cf8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x526CF8u;
    {
        const bool branch_taken_0x526cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526CF8u;
        // 0x526cfc: 0x2690b378  addiu       $s0, $s4, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526cf8) {
            ctx->pc = 0x526D2Cu;
            goto label_526d2c;
        }
    }
    ctx->pc = 0x526D00u;
label_526d00:
    // 0x526d00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x526D00u;
    SET_GPR_U32(ctx, 31, 0x526D08u);
    ctx->pc = 0x526D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D00u;
    // 0x526d04: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x526D00u, 0x526D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D08u;
label_526d08:
    // 0x526d08: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526D08u;
    {
        const bool branch_taken_0x526d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x526d08) {
            ctx->pc = 0x526D20u;
            goto label_526d20;
        }
    }
    ctx->pc = 0x526D10u;
    // 0x526d10: 0xc1499b6  jal         func_5266D8
    ctx->pc = 0x526D10u;
    SET_GPR_U32(ctx, 31, 0x526D18u);
    ctx->pc = 0x526D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D10u;
    // 0x526d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5266D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5266D8u, 0x526D10u, 0x526D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D18u;
label_526d18:
    // 0x526d18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x526D18u;
    {
        const bool branch_taken_0x526d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526D18u;
        // 0x526d1c: 0x2690b378  addiu       $s0, $s4, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526d18) {
            ctx->pc = 0x526D2Cu;
            goto label_526d2c;
        }
    }
    ctx->pc = 0x526D20u;
label_526d20:
    // 0x526d20: 0xc149a62  jal         func_526988
    ctx->pc = 0x526D20u;
    SET_GPR_U32(ctx, 31, 0x526D28u);
    ctx->pc = 0x526D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D20u;
    // 0x526d24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526988u, 0x526D20u, 0x526D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D28u;
label_526d28:
    // 0x526d28: 0x2690b378  addiu       $s0, $s4, -0x4C88
    ctx->pc = 0x526d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947704));
label_526d2c:
    // 0x526d2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x526d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x526d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x526d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x526d34: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x526d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x526d38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x526d38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x526d3c: 0x0  nop
    ctx->pc = 0x526d3cu;
    // NOP
    // 0x526d40: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x526D40u;
    {
        const bool branch_taken_0x526d40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x526D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526D40u;
        // 0x526d44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526d40) {
            ctx->pc = 0x526D58u;
            goto label_526d58;
        }
    }
    ctx->pc = 0x526D48u;
    // 0x526d48: 0xc149a9c  jal         func_526A70
    ctx->pc = 0x526D48u;
    SET_GPR_U32(ctx, 31, 0x526D50u);
    ctx->pc = 0x526D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D48u;
    // 0x526d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526A70u, 0x526D48u, 0x526D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D50u;
label_526d50:
    // 0x526d50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x526D50u;
    {
        const bool branch_taken_0x526d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x526d50) {
            ctx->pc = 0x526D84u;
            goto label_526d84;
        }
    }
    ctx->pc = 0x526D58u;
label_526d58:
    // 0x526d58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x526d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526d5c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x526d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x526d60: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x526D60u;
    SET_GPR_U32(ctx, 31, 0x526D68u);
    ctx->pc = 0x526D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D60u;
    // 0x526d64: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x526D60u, 0x526D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D68u;
label_526d68:
    // 0x526d68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x526d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526d6c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x526D6Cu;
    SET_GPR_U32(ctx, 31, 0x526D74u);
    ctx->pc = 0x526D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D6Cu;
    // 0x526d70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x526D6Cu, 0x526D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D74u;
label_526d74:
    // 0x526d74: 0x2605003c  addiu       $a1, $s0, 0x3C
    ctx->pc = 0x526d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x526d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x526d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526d7c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x526D7Cu;
    SET_GPR_U32(ctx, 31, 0x526D84u);
    ctx->pc = 0x526D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D7Cu;
    // 0x526d80: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x526D7Cu, 0x526D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D84u;
label_526d84:
    // 0x526d84: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x526D84u;
    SET_GPR_U32(ctx, 31, 0x526D8Cu);
    ctx->pc = 0x526D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526D84u;
    // 0x526d88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x526D84u, 0x526D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526D8Cu;
label_526d8c:
    // 0x526d8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x526d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x526d90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x526d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x526d94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x526d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x526d98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x526d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x526d9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x526d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x526da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x526da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x526da4: 0x3e00008  jr          $ra
    ctx->pc = 0x526DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526DA4u;
        // 0x526da8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526DACu;
    // 0x526dac: 0x0  nop
    ctx->pc = 0x526dacu;
    // NOP
}
