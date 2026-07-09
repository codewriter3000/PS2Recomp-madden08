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

// Function: FUN_00679bb0
// Address: 0x679bb0 - 0x679d28
void FUN_00679bb0_0x679bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679bb0_0x679bb0");
#endif

    switch (ctx->pc) {
        case 0x679c2cu: goto label_679c2c;
        case 0x679d04u: goto label_679d04;
        default: break;
    }

    ctx->pc = 0x679bb0u;

    // 0x679bb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x679bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x679bb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x679bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x679bb8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x679bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x679bbc: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x679bbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x679bc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x679bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679bc4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x679bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x679bc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x679bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x679bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x679bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679bd0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x679bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x679bd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x679bd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679bd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x679bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x679bdc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x679bdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679be0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x679be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x679be4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x679be4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679be8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x679be8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679bec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679bf0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x679bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x679bf4: 0x24a58048  addiu       $a1, $a1, -0x7FB8
    ctx->pc = 0x679bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934600));
    // 0x679bf8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x679bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x679bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679c00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x679c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x679c04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x679c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679c08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x679c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x679c0c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x679c0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x679c10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x679c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x679c14: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x679c14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x679c18: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x679c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x679c1c: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x679c1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x679c20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x679c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x679c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679C24u;
    SET_GPR_U32(ctx, 31, 0x679C2Cu);
    ctx->pc = 0x679C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679C24u;
    // 0x679c28: 0x27ab0014  addiu       $t3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679C24u, 0x679C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679C2Cu;
label_679c2c:
    // 0x679c2c: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x679C2Cu;
    {
        const bool branch_taken_0x679c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x679c2c) {
            ctx->pc = 0x679C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679C2Cu;
            // 0x679c30: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679D08u;
            goto label_679d08;
        }
    }
    ctx->pc = 0x679C34u;
    // 0x679c34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x679c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679c38: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x679c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x679c3c: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x679c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x679c40: 0x4c00005  bltz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x679C40u;
    {
        const bool branch_taken_0x679c40 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x679C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C40u;
        // 0x679c44: 0x244580c8  addiu       $a1, $v0, -0x7F38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c40) {
            ctx->pc = 0x679C58u;
            goto label_679c58;
        }
    }
    ctx->pc = 0x679C48u;
    // 0x679c48: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x679c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x679c4c: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x679c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x679c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679C50u;
    {
        const bool branch_taken_0x679c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C50u;
        // 0x679c54: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c50) {
            ctx->pc = 0x679C5Cu;
            goto label_679c5c;
        }
    }
    ctx->pc = 0x679C58u;
label_679c58:
    // 0x679c58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x679c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679c5c:
    // 0x679c5c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x679c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x679c60: 0x513821  addu        $a3, $v0, $s1
    ctx->pc = 0x679c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x679c64: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x679C64u;
    {
        const bool branch_taken_0x679c64 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x679C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C64u;
        // 0x679c68: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c64) {
            ctx->pc = 0x679C78u;
            goto label_679c78;
        }
    }
    ctx->pc = 0x679C6Cu;
    // 0x679c6c: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x679c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x679c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679C70u;
    {
        const bool branch_taken_0x679c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C70u;
        // 0x679c74: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c70) {
            ctx->pc = 0x679C7Cu;
            goto label_679c7c;
        }
    }
    ctx->pc = 0x679C78u;
label_679c78:
    // 0x679c78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x679c78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679c7c:
    // 0x679c7c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x679c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x679c80: 0x524021  addu        $t0, $v0, $s2
    ctx->pc = 0x679c80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x679c84: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x679C84u;
    {
        const bool branch_taken_0x679c84 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x679C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C84u;
        // 0x679c88: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c84) {
            ctx->pc = 0x679C98u;
            goto label_679c98;
        }
    }
    ctx->pc = 0x679C8Cu;
    // 0x679c8c: 0x29020064  slti        $v0, $t0, 0x64
    ctx->pc = 0x679c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x679c90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679C90u;
    {
        const bool branch_taken_0x679c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679C90u;
        // 0x679c94: 0x62400a  movz        $t0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679c90) {
            ctx->pc = 0x679C9Cu;
            goto label_679c9c;
        }
    }
    ctx->pc = 0x679C98u;
label_679c98:
    // 0x679c98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x679c98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679c9c:
    // 0x679c9c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x679c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x679ca0: 0x534821  addu        $t1, $v0, $s3
    ctx->pc = 0x679ca0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x679ca4: 0x5200004  bltz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x679CA4u;
    {
        const bool branch_taken_0x679ca4 = (GPR_S32(ctx, 9) < 0);
        ctx->pc = 0x679CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679CA4u;
        // 0x679ca8: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679ca4) {
            ctx->pc = 0x679CB8u;
            goto label_679cb8;
        }
    }
    ctx->pc = 0x679CACu;
    // 0x679cac: 0x29220064  slti        $v0, $t1, 0x64
    ctx->pc = 0x679cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x679cb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679CB0u;
    {
        const bool branch_taken_0x679cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679CB0u;
        // 0x679cb4: 0x62480a  movz        $t1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679cb0) {
            ctx->pc = 0x679CBCu;
            goto label_679cbc;
        }
    }
    ctx->pc = 0x679CB8u;
label_679cb8:
    // 0x679cb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x679cb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679cbc:
    // 0x679cbc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x679cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679cc0: 0x545021  addu        $t2, $v0, $s4
    ctx->pc = 0x679cc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x679cc4: 0x2943ffce  slti        $v1, $t2, -0x32
    ctx->pc = 0x679cc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4294967246) ? 1 : 0);
    // 0x679cc8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x679CC8u;
    {
        const bool branch_taken_0x679cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x679cc8) {
            ctx->pc = 0x679CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679CC8u;
            // 0x679ccc: 0x240affce  addiu       $t2, $zero, -0x32 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679CDCu;
            goto label_679cdc;
        }
    }
    ctx->pc = 0x679CD0u;
    // 0x679cd0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x679cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x679cd4: 0x29420033  slti        $v0, $t2, 0x33
    ctx->pc = 0x679cd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x679cd8: 0x62500a  movz        $t2, $v1, $v0
    ctx->pc = 0x679cd8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 3));
label_679cdc:
    // 0x679cdc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x679cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x679ce0: 0x555821  addu        $t3, $v0, $s5
    ctx->pc = 0x679ce0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x679ce4: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x679CE4u;
    {
        const bool branch_taken_0x679ce4 = (GPR_S32(ctx, 11) < 0);
        ctx->pc = 0x679CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679CE4u;
        // 0x679ce8: 0x24032710  addiu       $v1, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679ce4) {
            ctx->pc = 0x679CF8u;
            goto label_679cf8;
        }
    }
    ctx->pc = 0x679CECu;
    // 0x679cec: 0x29622711  slti        $v0, $t3, 0x2711
    ctx->pc = 0x679cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x679cf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679CF0u;
    {
        const bool branch_taken_0x679cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679CF0u;
        // 0x679cf4: 0x62580a  movz        $t3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679cf0) {
            ctx->pc = 0x679CFCu;
            goto label_679cfc;
        }
    }
    ctx->pc = 0x679CF8u;
label_679cf8:
    // 0x679cf8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x679cf8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679cfc:
    // 0x679cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679CFCu;
    SET_GPR_U32(ctx, 31, 0x679D04u);
    ctx->pc = 0x679D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679CFCu;
    // 0x679d00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679CFCu, 0x679D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679D04u;
label_679d04:
    // 0x679d04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x679d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_679d08:
    // 0x679d08: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x679d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x679d0c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x679d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x679d10: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x679d10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x679d14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x679d14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x679d18: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x679d18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679d1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x679d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679d20: 0x3e00008  jr          $ra
    ctx->pc = 0x679D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679D20u;
        // 0x679d24: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679D28u;
}
