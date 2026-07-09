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

// Function: sub_00772C38
// Address: 0x772c38 - 0x772f48
void sub_00772C38_0x772c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00772C38_0x772c38");
#endif

    switch (ctx->pc) {
        case 0x772c8cu: goto label_772c8c;
        case 0x772c98u: goto label_772c98;
        case 0x772ca8u: goto label_772ca8;
        case 0x772cc4u: goto label_772cc4;
        case 0x772d14u: goto label_772d14;
        case 0x772d4cu: goto label_772d4c;
        case 0x772d70u: goto label_772d70;
        case 0x772d80u: goto label_772d80;
        case 0x772d9cu: goto label_772d9c;
        case 0x772db0u: goto label_772db0;
        case 0x772dc0u: goto label_772dc0;
        case 0x772ddcu: goto label_772ddc;
        case 0x772df4u: goto label_772df4;
        case 0x772e14u: goto label_772e14;
        case 0x772e28u: goto label_772e28;
        case 0x772e44u: goto label_772e44;
        case 0x772e54u: goto label_772e54;
        case 0x772e68u: goto label_772e68;
        case 0x772e84u: goto label_772e84;
        case 0x772e98u: goto label_772e98;
        case 0x772eb8u: goto label_772eb8;
        case 0x772eccu: goto label_772ecc;
        case 0x772ee8u: goto label_772ee8;
        case 0x772ef8u: goto label_772ef8;
        case 0x772f0cu: goto label_772f0c;
        case 0x772f28u: goto label_772f28;
        default: break;
    }

    ctx->pc = 0x772c38u;

    // 0x772c38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x772c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x772c3c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x772c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x772c40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x772c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x772c44: 0x2408001d  addiu       $t0, $zero, 0x1D
    ctx->pc = 0x772c44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x772c48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x772c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x772c4c: 0x2413000d  addiu       $s3, $zero, 0xD
    ctx->pc = 0x772c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x772c50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x772c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x772c54: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x772c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x772c58: 0x65400b  movn        $t0, $v1, $a1
    ctx->pc = 0x772c58u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x772c5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x772c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x772c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x772c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x772c64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x772c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c68: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x772c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x772c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x772c70: 0x16030016  bne         $s0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x772C70u;
    {
        const bool branch_taken_0x772c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x772C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772C70u;
        // 0x772c74: 0x45980b  movn        $s3, $v0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772c70) {
            ctx->pc = 0x772CCCu;
            goto label_772ccc;
        }
    }
    ctx->pc = 0x772C78u;
    // 0x772c78: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x772c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c7c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x772c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x772c80: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772c84: 0xc204702  jal         func_811C08
    ctx->pc = 0x772C84u;
    SET_GPR_U32(ctx, 31, 0x772C8Cu);
    ctx->pc = 0x772C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772C84u;
    // 0x772c88: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772C84u, 0x772C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772C8Cu;
label_772c8c:
    // 0x772c8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c90: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772C90u;
    SET_GPR_U32(ctx, 31, 0x772C98u);
    ctx->pc = 0x772C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772C90u;
    // 0x772c94: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772C90u, 0x772C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772C98u;
label_772c98:
    // 0x772c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x772c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ca0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772CA0u;
    SET_GPR_U32(ctx, 31, 0x772CA8u);
    ctx->pc = 0x772CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772CA0u;
    // 0x772ca4: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772CA0u, 0x772CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772CA8u;
label_772ca8:
    // 0x772ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x772ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772cac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772cb0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x772cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772cb4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772cb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772cbc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772CBCu;
    SET_GPR_U32(ctx, 31, 0x772CC4u);
    ctx->pc = 0x772CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772CBCu;
    // 0x772cc0: 0x2409000d  addiu       $t1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772CBCu, 0x772CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772CC4u;
label_772cc4:
    // 0x772cc4: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x772CC4u;
    {
        const bool branch_taken_0x772cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CC4u;
        // 0x772cc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772cc4) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772CCCu;
label_772ccc:
    // 0x772ccc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x772cccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772cd0: 0x10d1001a  beq         $a2, $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x772CD0u;
    {
        const bool branch_taken_0x772cd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x772CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CD0u;
        // 0x772cd4: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x772cd0) {
            ctx->pc = 0x772D3Cu;
            goto label_772d3c;
        }
    }
    ctx->pc = 0x772CD8u;
    // 0x772cd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772CD8u;
    {
        const bool branch_taken_0x772cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x772cd8) {
            ctx->pc = 0x772CF0u;
            goto label_772cf0;
        }
    }
    ctx->pc = 0x772CE0u;
    // 0x772ce0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x772CE0u;
    {
        const bool branch_taken_0x772ce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x772CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CE0u;
        // 0x772ce4: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ce0) {
            ctx->pc = 0x772D08u;
            goto label_772d08;
        }
    }
    ctx->pc = 0x772CE8u;
    // 0x772ce8: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x772CE8u;
    {
        const bool branch_taken_0x772ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CE8u;
        // 0x772cec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ce8) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772CF0u;
label_772cf0:
    // 0x772cf0: 0x10c3003c  beq         $a2, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x772CF0u;
    {
        const bool branch_taken_0x772cf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x772CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CF0u;
        // 0x772cf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772cf0) {
            ctx->pc = 0x772DE4u;
            goto label_772de4;
        }
    }
    ctx->pc = 0x772CF8u;
    // 0x772cf8: 0x10c20064  beq         $a2, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x772CF8u;
    {
        const bool branch_taken_0x772cf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x772CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772CF8u;
        // 0x772cfc: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772cf8) {
            ctx->pc = 0x772E8Cu;
            goto label_772e8c;
        }
    }
    ctx->pc = 0x772D00u;
    // 0x772d00: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x772D00u;
    {
        const bool branch_taken_0x772d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D00u;
        // 0x772d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d00) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772D08u;
label_772d08:
    // 0x772d08: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772d0c: 0xc204702  jal         func_811C08
    ctx->pc = 0x772D0Cu;
    SET_GPR_U32(ctx, 31, 0x772D14u);
    ctx->pc = 0x772D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772D0Cu;
    // 0x772d10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772D0Cu, 0x772D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772D14u;
label_772d14:
    // 0x772d14: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772D14u;
    {
        const bool branch_taken_0x772d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D14u;
        // 0x772d18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d14) {
            ctx->pc = 0x772D2Cu;
            goto label_772d2c;
        }
    }
    ctx->pc = 0x772D1Cu;
    // 0x772d1c: 0x12110005  beq         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x772D1Cu;
    {
        const bool branch_taken_0x772d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x772D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D1Cu;
        // 0x772d20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d1c) {
            ctx->pc = 0x772D34u;
            goto label_772d34;
        }
    }
    ctx->pc = 0x772D24u;
    // 0x772d24: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x772D24u;
    {
        const bool branch_taken_0x772d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D24u;
        // 0x772d28: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d24) {
            ctx->pc = 0x772F30u;
            goto label_772f30;
        }
    }
    ctx->pc = 0x772D2Cu;
label_772d2c:
    // 0x772d2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x772D2Cu;
    {
        const bool branch_taken_0x772d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D2Cu;
        // 0x772d30: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d2c) {
            ctx->pc = 0x772D68u;
            goto label_772d68;
        }
    }
    ctx->pc = 0x772D34u;
label_772d34:
    // 0x772d34: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x772D34u;
    {
        const bool branch_taken_0x772d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D34u;
        // 0x772d38: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d34) {
            ctx->pc = 0x772DA8u;
            goto label_772da8;
        }
    }
    ctx->pc = 0x772D3Cu;
label_772d3c:
    // 0x772d3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x772d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d40: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772d44: 0xc204702  jal         func_811C08
    ctx->pc = 0x772D44u;
    SET_GPR_U32(ctx, 31, 0x772D4Cu);
    ctx->pc = 0x772D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772D44u;
    // 0x772d48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772D44u, 0x772D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772D4Cu;
label_772d4c:
    // 0x772d4c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772D4Cu;
    {
        const bool branch_taken_0x772d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D4Cu;
        // 0x772d50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d4c) {
            ctx->pc = 0x772D64u;
            goto label_772d64;
        }
    }
    ctx->pc = 0x772D54u;
    // 0x772d54: 0x12110013  beq         $s0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x772D54u;
    {
        const bool branch_taken_0x772d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x772D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D54u;
        // 0x772d58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d54) {
            ctx->pc = 0x772DA4u;
            goto label_772da4;
        }
    }
    ctx->pc = 0x772D5Cu;
    // 0x772d5c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x772D5Cu;
    {
        const bool branch_taken_0x772d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D5Cu;
        // 0x772d60: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d5c) {
            ctx->pc = 0x772F30u;
            goto label_772f30;
        }
    }
    ctx->pc = 0x772D64u;
label_772d64:
    // 0x772d64: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x772d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_772d68:
    // 0x772d68: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772D68u;
    SET_GPR_U32(ctx, 31, 0x772D70u);
    ctx->pc = 0x772D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772D68u;
    // 0x772d6c: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772D68u, 0x772D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772D70u;
label_772d70:
    // 0x772d70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d78: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772D78u;
    SET_GPR_U32(ctx, 31, 0x772D80u);
    ctx->pc = 0x772D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772D78u;
    // 0x772d7c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772D78u, 0x772D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772D80u;
label_772d80:
    // 0x772d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d8c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772d8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772d94: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772D94u;
    SET_GPR_U32(ctx, 31, 0x772D9Cu);
    ctx->pc = 0x772D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772D94u;
    // 0x772d98: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772D94u, 0x772D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772D9Cu;
label_772d9c:
    // 0x772d9c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x772D9Cu;
    {
        const bool branch_taken_0x772d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772D9Cu;
        // 0x772da0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772d9c) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772DA4u;
label_772da4:
    // 0x772da4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x772da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_772da8:
    // 0x772da8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772DA8u;
    SET_GPR_U32(ctx, 31, 0x772DB0u);
    ctx->pc = 0x772DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772DA8u;
    // 0x772dac: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772DA8u, 0x772DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772DB0u;
label_772db0:
    // 0x772db0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772db8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772DB8u;
    SET_GPR_U32(ctx, 31, 0x772DC0u);
    ctx->pc = 0x772DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772DB8u;
    // 0x772dbc: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772DB8u, 0x772DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772DC0u;
label_772dc0:
    // 0x772dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772dc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772dc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772dcc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772dccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772dd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772dd4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772DD4u;
    SET_GPR_U32(ctx, 31, 0x772DDCu);
    ctx->pc = 0x772DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772DD4u;
    // 0x772dd8: 0x24090009  addiu       $t1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772DD4u, 0x772DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772DDCu;
label_772ddc:
    // 0x772ddc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x772DDCu;
    {
        const bool branch_taken_0x772ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772DDCu;
        // 0x772de0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ddc) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772DE4u;
label_772de4:
    // 0x772de4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x772de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772de8: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772dec: 0xc204702  jal         func_811C08
    ctx->pc = 0x772DECu;
    SET_GPR_U32(ctx, 31, 0x772DF4u);
    ctx->pc = 0x772DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772DECu;
    // 0x772df0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772DECu, 0x772DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772DF4u;
label_772df4:
    // 0x772df4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772DF4u;
    {
        const bool branch_taken_0x772df4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x772DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772DF4u;
        // 0x772df8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772df4) {
            ctx->pc = 0x772E0Cu;
            goto label_772e0c;
        }
    }
    ctx->pc = 0x772DFCu;
    // 0x772dfc: 0x12110013  beq         $s0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x772DFCu;
    {
        const bool branch_taken_0x772dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x772E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772DFCu;
        // 0x772e00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772dfc) {
            ctx->pc = 0x772E4Cu;
            goto label_772e4c;
        }
    }
    ctx->pc = 0x772E04u;
    // 0x772e04: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x772E04u;
    {
        const bool branch_taken_0x772e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772E04u;
        // 0x772e08: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772e04) {
            ctx->pc = 0x772F30u;
            goto label_772f30;
        }
    }
    ctx->pc = 0x772E0Cu;
label_772e0c:
    // 0x772e0c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772E0Cu;
    SET_GPR_U32(ctx, 31, 0x772E14u);
    ctx->pc = 0x772E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E0Cu;
    // 0x772e10: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772E0Cu, 0x772E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E14u;
label_772e14:
    // 0x772e14: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x772e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x772e18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e20: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772E20u;
    SET_GPR_U32(ctx, 31, 0x772E28u);
    ctx->pc = 0x772E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E20u;
    // 0x772e24: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772E20u, 0x772E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E28u;
label_772e28:
    // 0x772e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e34: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772e34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e3c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772E3Cu;
    SET_GPR_U32(ctx, 31, 0x772E44u);
    ctx->pc = 0x772E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E3Cu;
    // 0x772e40: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772E3Cu, 0x772E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E44u;
label_772e44:
    // 0x772e44: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x772E44u;
    {
        const bool branch_taken_0x772e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772E44u;
        // 0x772e48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772e44) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772E4Cu;
label_772e4c:
    // 0x772e4c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772E4Cu;
    SET_GPR_U32(ctx, 31, 0x772E54u);
    ctx->pc = 0x772E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E4Cu;
    // 0x772e50: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772E4Cu, 0x772E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E54u;
label_772e54:
    // 0x772e54: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x772e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x772e58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e60: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772E60u;
    SET_GPR_U32(ctx, 31, 0x772E68u);
    ctx->pc = 0x772E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E60u;
    // 0x772e64: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772E60u, 0x772E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E68u;
label_772e68:
    // 0x772e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772e7c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772E7Cu;
    SET_GPR_U32(ctx, 31, 0x772E84u);
    ctx->pc = 0x772E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E7Cu;
    // 0x772e80: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772E7Cu, 0x772E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E84u;
label_772e84:
    // 0x772e84: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x772E84u;
    {
        const bool branch_taken_0x772e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772E84u;
        // 0x772e88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772e84) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772E8Cu;
label_772e8c:
    // 0x772e8c: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772e90: 0xc204702  jal         func_811C08
    ctx->pc = 0x772E90u;
    SET_GPR_U32(ctx, 31, 0x772E98u);
    ctx->pc = 0x772E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772E90u;
    // 0x772e94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772E90u, 0x772E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772E98u;
label_772e98:
    // 0x772e98: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x772E98u;
    {
        const bool branch_taken_0x772e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x772E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772E98u;
        // 0x772e9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772e98) {
            ctx->pc = 0x772EB0u;
            goto label_772eb0;
        }
    }
    ctx->pc = 0x772EA0u;
    // 0x772ea0: 0x12110013  beq         $s0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x772EA0u;
    {
        const bool branch_taken_0x772ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x772EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772EA0u;
        // 0x772ea4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ea0) {
            ctx->pc = 0x772EF0u;
            goto label_772ef0;
        }
    }
    ctx->pc = 0x772EA8u;
    // 0x772ea8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x772EA8u;
    {
        const bool branch_taken_0x772ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772EA8u;
        // 0x772eac: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ea8) {
            ctx->pc = 0x772F30u;
            goto label_772f30;
        }
    }
    ctx->pc = 0x772EB0u;
label_772eb0:
    // 0x772eb0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772EB0u;
    SET_GPR_U32(ctx, 31, 0x772EB8u);
    ctx->pc = 0x772EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772EB0u;
    // 0x772eb4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772EB0u, 0x772EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772EB8u;
label_772eb8:
    // 0x772eb8: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x772eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x772ebc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ec4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772EC4u;
    SET_GPR_U32(ctx, 31, 0x772ECCu);
    ctx->pc = 0x772EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772EC4u;
    // 0x772ec8: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772EC4u, 0x772ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772ECCu;
label_772ecc:
    // 0x772ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ed0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ed4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ed8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772ed8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772edc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ee0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772EE0u;
    SET_GPR_U32(ctx, 31, 0x772EE8u);
    ctx->pc = 0x772EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772EE0u;
    // 0x772ee4: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772EE0u, 0x772EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772EE8u;
label_772ee8:
    // 0x772ee8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x772EE8u;
    {
        const bool branch_taken_0x772ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772EE8u;
        // 0x772eec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772ee8) {
            ctx->pc = 0x772F2Cu;
            goto label_772f2c;
        }
    }
    ctx->pc = 0x772EF0u;
label_772ef0:
    // 0x772ef0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772EF0u;
    SET_GPR_U32(ctx, 31, 0x772EF8u);
    ctx->pc = 0x772EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772EF0u;
    // 0x772ef4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772EF0u, 0x772EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772EF8u;
label_772ef8:
    // 0x772ef8: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x772ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x772efc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f04: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772F04u;
    SET_GPR_U32(ctx, 31, 0x772F0Cu);
    ctx->pc = 0x772F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772F04u;
    // 0x772f08: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772F04u, 0x772F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772F0Cu;
label_772f0c:
    // 0x772f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x772f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f14: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x772f14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f18: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772f18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f20: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772F20u;
    SET_GPR_U32(ctx, 31, 0x772F28u);
    ctx->pc = 0x772F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772F20u;
    // 0x772f24: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772F20u, 0x772F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772F28u;
label_772f28:
    // 0x772f28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x772f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_772f2c:
    // 0x772f2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x772f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_772f30:
    // 0x772f30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x772f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x772f34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x772f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x772f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x772f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x772f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x772F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x772F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772F3Cu;
        // 0x772f40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x772F44u;
    // 0x772f44: 0x0  nop
    ctx->pc = 0x772f44u;
    // NOP
}
