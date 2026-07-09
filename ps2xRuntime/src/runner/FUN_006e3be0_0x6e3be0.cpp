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

// Function: FUN_006e3be0
// Address: 0x6e3be0 - 0x6e3d50
void FUN_006e3be0_0x6e3be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e3be0_0x6e3be0");
#endif

    switch (ctx->pc) {
        case 0x6e3c58u: goto label_6e3c58;
        case 0x6e3d00u: goto label_6e3d00;
        case 0x6e3d20u: goto label_6e3d20;
        case 0x6e3d30u: goto label_6e3d30;
        default: break;
    }

    ctx->pc = 0x6e3be0u;

    // 0x6e3be0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e3be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e3be4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x6e3be4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3be8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e3be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e3bec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6e3becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3bf0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e3bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e3bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e3bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3bf8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e3bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e3bfc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6e3bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3c00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6e3c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6e3c04: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6e3c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3c08: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6e3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6e3c0c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3c10: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6e3c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6e3c14: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x6e3c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x6e3c18: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6e3c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6e3c1c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6e3c1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3c20: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6e3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x6e3c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3c28: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x6e3c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e3c2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6e3c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e3c30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6e3c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6e3c34: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6e3c34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6e3c38: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6e3c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6e3c3c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6e3c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e3c40: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6e3c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6e3c44: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x6e3c44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6e3c48: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6e3c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6e3c4c: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x6e3c4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e3c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3C50u;
    SET_GPR_U32(ctx, 31, 0x6E3C58u);
    ctx->pc = 0x6E3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3C50u;
    // 0x6e3c54: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3C50u, 0x6E3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3C58u;
label_6e3c58:
    // 0x6e3c58: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6E3C58u;
    {
        const bool branch_taken_0x6e3c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3C58u;
        // 0x6e3c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3c58) {
            ctx->pc = 0x6E3D24u;
            goto label_6e3d24;
        }
    }
    ctx->pc = 0x6E3C60u;
    // 0x6e3c60: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6e3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3c64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e3c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3c68: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x6e3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6e3c6c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6e3c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6e3c70: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6E3C70u;
    {
        const bool branch_taken_0x6e3c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3C70u;
        // 0x6e3c74: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3c70) {
            ctx->pc = 0x6E3D24u;
            goto label_6e3d24;
        }
    }
    ctx->pc = 0x6E3C78u;
    // 0x6e3c78: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E3C78u;
    {
        const bool branch_taken_0x6e3c78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3C78u;
        // 0x6e3c7c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3c78) {
            ctx->pc = 0x6E3C94u;
            goto label_6e3c94;
        }
    }
    ctx->pc = 0x6E3C80u;
    // 0x6e3c80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6e3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e3c84: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E3C84u;
    {
        const bool branch_taken_0x6e3c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3C84u;
        // 0x6e3c88: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3c84) {
            ctx->pc = 0x6E3CA0u;
            goto label_6e3ca0;
        }
    }
    ctx->pc = 0x6E3C8Cu;
    // 0x6e3c8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E3C8Cu;
    {
        const bool branch_taken_0x6e3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e3c8c) {
            ctx->pc = 0x6E3CB0u;
            goto label_6e3cb0;
        }
    }
    ctx->pc = 0x6E3C94u;
label_6e3c94:
    // 0x6e3c94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e3c98: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E3C98u;
    {
        const bool branch_taken_0x6e3c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E3C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3C98u;
        // 0x6e3c9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3c98) {
            ctx->pc = 0x6E3CB0u;
            goto label_6e3cb0;
        }
    }
    ctx->pc = 0x6E3CA0u;
label_6e3ca0:
    // 0x6e3ca0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e3ca4: 0x24439d18  addiu       $v1, $v0, -0x62E8
    ctx->pc = 0x6e3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941976));
    // 0x6e3ca8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E3CA8u;
    {
        const bool branch_taken_0x6e3ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3CA8u;
        // 0x6e3cac: 0x94449d18  lhu         $a0, -0x62E8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294941976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ca8) {
            ctx->pc = 0x6E3CD0u;
            goto label_6e3cd0;
        }
    }
    ctx->pc = 0x6E3CB0u;
label_6e3cb0:
    // 0x6e3cb0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E3CB0u;
    {
        const bool branch_taken_0x6e3cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3CB0u;
        // 0x6e3cb4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3cb0) {
            ctx->pc = 0x6E3CC8u;
            goto label_6e3cc8;
        }
    }
    ctx->pc = 0x6E3CB8u;
    // 0x6e3cb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e3cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e3cbc: 0x24439d20  addiu       $v1, $v0, -0x62E0
    ctx->pc = 0x6e3cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941984));
    // 0x6e3cc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3CC0u;
    {
        const bool branch_taken_0x6e3cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3CC0u;
        // 0x6e3cc4: 0x94449d20  lhu         $a0, -0x62E0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294941984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3cc0) {
            ctx->pc = 0x6E3CD0u;
            goto label_6e3cd0;
        }
    }
    ctx->pc = 0x6E3CC8u;
label_6e3cc8:
    // 0x6e3cc8: 0x24439d28  addiu       $v1, $v0, -0x62D8
    ctx->pc = 0x6e3cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941992));
    // 0x6e3ccc: 0x94449d28  lhu         $a0, -0x62D8($v0)
    ctx->pc = 0x6e3cccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294941992)));
label_6e3cd0:
    // 0x6e3cd0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x6e3cd0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6e3cd4: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x6e3cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x6e3cd8: 0xa3a50032  sb          $a1, 0x32($sp)
    ctx->pc = 0x6e3cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 5));
    // 0x6e3cdc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e3cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3ce0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6e3ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6e3ce4: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x6e3ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6e3ce8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3CE8u;
    {
        const bool branch_taken_0x6e3ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3CE8u;
        // 0x6e3cec: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ce8) {
            ctx->pc = 0x6E3D08u;
            goto label_6e3d08;
        }
    }
    ctx->pc = 0x6E3CF0u;
    // 0x6e3cf0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3cf4: 0x24a59d30  addiu       $a1, $a1, -0x62D0
    ctx->pc = 0x6e3cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942000));
    // 0x6e3cf8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6E3CF8u;
    SET_GPR_U32(ctx, 31, 0x6E3D00u);
    ctx->pc = 0x6E3CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3CF8u;
    // 0x6e3cfc: 0x27a40032  addiu       $a0, $sp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6E3CF8u, 0x6E3D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3D00u;
label_6e3d00:
    // 0x6e3d00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E3D00u;
    {
        const bool branch_taken_0x6e3d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3D00u;
        // 0x6e3d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3d00) {
            ctx->pc = 0x6E3D24u;
            goto label_6e3d24;
        }
    }
    ctx->pc = 0x6E3D08u;
label_6e3d08:
    // 0x6e3d08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3d0c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6e3d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d10: 0x24a59d30  addiu       $a1, $a1, -0x62D0
    ctx->pc = 0x6e3d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942000));
    // 0x6e3d14: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6e3d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6E3D18u;
    SET_GPR_U32(ctx, 31, 0x6E3D20u);
    ctx->pc = 0x6E3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3D18u;
    // 0x6e3d1c: 0x27a40032  addiu       $a0, $sp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6E3D18u, 0x6E3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3D20u;
label_6e3d20:
    // 0x6e3d20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e3d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e3d24:
    // 0x6e3d24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e3d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3D28u;
    SET_GPR_U32(ctx, 31, 0x6E3D30u);
    ctx->pc = 0x6E3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3D28u;
    // 0x6e3d2c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3D28u, 0x6E3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3D30u;
label_6e3d30:
    // 0x6e3d30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6e3d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d34: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e3d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e3d38: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e3d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e3d3c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e3d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e3d40: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6e3d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e3d44: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6e3d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e3d48: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3D48u;
        // 0x6e3d4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3D50u;
}
