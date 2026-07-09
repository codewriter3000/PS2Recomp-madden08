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

// Function: sub_007B3D68
// Address: 0x7b3d68 - 0x7b3e30
void sub_007B3D68_0x7b3d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3D68_0x7b3d68");
#endif

    switch (ctx->pc) {
        case 0x7b3d68u: goto label_7b3d68;
        case 0x7b3d6cu: goto label_7b3d6c;
        case 0x7b3d70u: goto label_7b3d70;
        case 0x7b3d74u: goto label_7b3d74;
        case 0x7b3d78u: goto label_7b3d78;
        case 0x7b3d7cu: goto label_7b3d7c;
        case 0x7b3d80u: goto label_7b3d80;
        case 0x7b3d84u: goto label_7b3d84;
        case 0x7b3d88u: goto label_7b3d88;
        case 0x7b3d8cu: goto label_7b3d8c;
        case 0x7b3d90u: goto label_7b3d90;
        case 0x7b3d94u: goto label_7b3d94;
        case 0x7b3d98u: goto label_7b3d98;
        case 0x7b3d9cu: goto label_7b3d9c;
        case 0x7b3da0u: goto label_7b3da0;
        case 0x7b3da4u: goto label_7b3da4;
        case 0x7b3da8u: goto label_7b3da8;
        case 0x7b3dacu: goto label_7b3dac;
        case 0x7b3db0u: goto label_7b3db0;
        case 0x7b3db4u: goto label_7b3db4;
        case 0x7b3db8u: goto label_7b3db8;
        case 0x7b3dbcu: goto label_7b3dbc;
        case 0x7b3dc0u: goto label_7b3dc0;
        case 0x7b3dc4u: goto label_7b3dc4;
        case 0x7b3dc8u: goto label_7b3dc8;
        case 0x7b3dccu: goto label_7b3dcc;
        case 0x7b3dd0u: goto label_7b3dd0;
        case 0x7b3dd4u: goto label_7b3dd4;
        case 0x7b3dd8u: goto label_7b3dd8;
        case 0x7b3ddcu: goto label_7b3ddc;
        case 0x7b3de0u: goto label_7b3de0;
        case 0x7b3de4u: goto label_7b3de4;
        case 0x7b3de8u: goto label_7b3de8;
        case 0x7b3decu: goto label_7b3dec;
        case 0x7b3df0u: goto label_7b3df0;
        case 0x7b3df4u: goto label_7b3df4;
        case 0x7b3df8u: goto label_7b3df8;
        case 0x7b3dfcu: goto label_7b3dfc;
        case 0x7b3e00u: goto label_7b3e00;
        case 0x7b3e04u: goto label_7b3e04;
        case 0x7b3e08u: goto label_7b3e08;
        case 0x7b3e0cu: goto label_7b3e0c;
        case 0x7b3e10u: goto label_7b3e10;
        case 0x7b3e14u: goto label_7b3e14;
        case 0x7b3e18u: goto label_7b3e18;
        case 0x7b3e1cu: goto label_7b3e1c;
        case 0x7b3e20u: goto label_7b3e20;
        case 0x7b3e24u: goto label_7b3e24;
        case 0x7b3e28u: goto label_7b3e28;
        case 0x7b3e2cu: goto label_7b3e2c;
        default: break;
    }

    ctx->pc = 0x7b3d68u;

label_7b3d68:
    // 0x7b3d68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b3d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b3d6c:
    // 0x7b3d6c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3d70:
    // 0x7b3d70: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b3d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b3d74:
    // 0x7b3d74: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b3d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b3d78:
    // 0x7b3d78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d7c:
    // 0x7b3d7c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b3d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b3d80:
    // 0x7b3d80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b3d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d84:
    // 0x7b3d84: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b3d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b3d88:
    // 0x7b3d88: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7b3d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d8c:
    // 0x7b3d8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b3d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b3d90:
    // 0x7b3d90: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7b3d90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d94:
    // 0x7b3d94: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b3d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b3d98:
    // 0x7b3d98: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x7b3d98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d9c:
    // 0x7b3d9c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b3d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b3da0:
    // 0x7b3da0: 0x24552ae8  addiu       $s5, $v0, 0x2AE8
    ctx->pc = 0x7b3da0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b3da4:
    // 0x7b3da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3da8:
    // 0x7b3da8: 0x24160030  addiu       $s6, $zero, 0x30
    ctx->pc = 0x7b3da8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3dac:
    // 0x7b3dac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7b3dacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3db0:
    // 0x7b3db0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3db4:
    // 0x7b3db4: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x7b3db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3db8:
    // 0x7b3db8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x7b3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_7b3dbc:
    // 0x7b3dbc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b3dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b3dc0:
    // 0x7b3dc0: 0x40f809  jalr        $v0
label_7b3dc4:
    if (ctx->pc == 0x7B3DC4u) {
        ctx->pc = 0x7B3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DC0u;
        // 0x7b3dc4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3DC8u;
        goto label_7b3dc8;
    }
    ctx->pc = 0x7B3DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3DC8u);
        ctx->pc = 0x7B3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DC0u;
        // 0x7b3dc4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3DC0u, 0x7B3DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3DC8u;
label_7b3dc8:
    // 0x7b3dc8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7b3dcc:
    if (ctx->pc == 0x7B3DCCu) {
        ctx->pc = 0x7B3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DC8u;
        // 0x7b3dcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3DD0u;
        goto label_7b3dd0;
    }
    ctx->pc = 0x7B3DC8u;
    {
        const bool branch_taken_0x7b3dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DC8u;
        // 0x7b3dcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3dc8) {
            ctx->pc = 0x7B3E00u;
            goto label_7b3e00;
        }
    }
    ctx->pc = 0x7B3DD0u;
label_7b3dd0:
    // 0x7b3dd0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3dd4:
    // 0x7b3dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b3dd8:
    // 0x7b3dd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b3dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b3ddc:
    // 0x7b3ddc: 0x761018  mult        $v0, $v1, $s6
    ctx->pc = 0x7b3ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b3de0:
    // 0x7b3de0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7b3de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b3de4:
    // 0x7b3de4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7b3de4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b3de8:
    // 0x7b3de8: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x7b3de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7b3dec:
    // 0x7b3dec: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7b3decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7b3df0:
    // 0x7b3df0: 0x40f809  jalr        $v0
label_7b3df4:
    if (ctx->pc == 0x7B3DF4u) {
        ctx->pc = 0x7B3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DF0u;
        // 0x7b3df4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3DF8u;
        goto label_7b3df8;
    }
    ctx->pc = 0x7B3DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3DF8u);
        ctx->pc = 0x7B3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DF0u;
        // 0x7b3df4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3DF0u, 0x7B3DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3DF8u;
label_7b3df8:
    // 0x7b3df8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b3dfc:
    if (ctx->pc == 0x7B3DFCu) {
        ctx->pc = 0x7B3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DF8u;
        // 0x7b3dfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3E00u;
        goto label_7b3e00;
    }
    ctx->pc = 0x7B3DF8u;
    {
        const bool branch_taken_0x7b3df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3DF8u;
        // 0x7b3dfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3df8) {
            ctx->pc = 0x7B3E08u;
            goto label_7b3e08;
        }
    }
    ctx->pc = 0x7B3E00u;
label_7b3e00:
    // 0x7b3e00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b3e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b3e04:
    // 0x7b3e04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b3e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b3e08:
    // 0x7b3e08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b3e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b3e0c:
    // 0x7b3e0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b3e0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b3e10:
    // 0x7b3e10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b3e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b3e14:
    // 0x7b3e14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b3e14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3e18:
    // 0x7b3e18: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b3e18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3e1c:
    // 0x7b3e1c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b3e1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3e20:
    // 0x7b3e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3e24:
    // 0x7b3e24: 0x3e00008  jr          $ra
label_7b3e28:
    if (ctx->pc == 0x7B3E28u) {
        ctx->pc = 0x7B3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E24u;
        // 0x7b3e28: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3E2Cu;
        goto label_7b3e2c;
    }
    ctx->pc = 0x7B3E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E24u;
        // 0x7b3e28: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3E2Cu;
label_7b3e2c:
    // 0x7b3e2c: 0x0  nop
    ctx->pc = 0x7b3e2cu;
    // NOP
}
