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

// Function: FUN_003d5cf0
// Address: 0x3d5cf0 - 0x3d5d90
void FUN_003d5cf0_0x3d5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5cf0_0x3d5cf0");
#endif

    switch (ctx->pc) {
        case 0x3d5cf0u: goto label_3d5cf0;
        case 0x3d5cf4u: goto label_3d5cf4;
        case 0x3d5cf8u: goto label_3d5cf8;
        case 0x3d5cfcu: goto label_3d5cfc;
        case 0x3d5d00u: goto label_3d5d00;
        case 0x3d5d04u: goto label_3d5d04;
        case 0x3d5d08u: goto label_3d5d08;
        case 0x3d5d0cu: goto label_3d5d0c;
        case 0x3d5d10u: goto label_3d5d10;
        case 0x3d5d14u: goto label_3d5d14;
        case 0x3d5d18u: goto label_3d5d18;
        case 0x3d5d1cu: goto label_3d5d1c;
        case 0x3d5d20u: goto label_3d5d20;
        case 0x3d5d24u: goto label_3d5d24;
        case 0x3d5d28u: goto label_3d5d28;
        case 0x3d5d2cu: goto label_3d5d2c;
        case 0x3d5d30u: goto label_3d5d30;
        case 0x3d5d34u: goto label_3d5d34;
        case 0x3d5d38u: goto label_3d5d38;
        case 0x3d5d3cu: goto label_3d5d3c;
        case 0x3d5d40u: goto label_3d5d40;
        case 0x3d5d44u: goto label_3d5d44;
        case 0x3d5d48u: goto label_3d5d48;
        case 0x3d5d4cu: goto label_3d5d4c;
        case 0x3d5d50u: goto label_3d5d50;
        case 0x3d5d54u: goto label_3d5d54;
        case 0x3d5d58u: goto label_3d5d58;
        case 0x3d5d5cu: goto label_3d5d5c;
        case 0x3d5d60u: goto label_3d5d60;
        case 0x3d5d64u: goto label_3d5d64;
        case 0x3d5d68u: goto label_3d5d68;
        case 0x3d5d6cu: goto label_3d5d6c;
        case 0x3d5d70u: goto label_3d5d70;
        case 0x3d5d74u: goto label_3d5d74;
        case 0x3d5d78u: goto label_3d5d78;
        case 0x3d5d7cu: goto label_3d5d7c;
        case 0x3d5d80u: goto label_3d5d80;
        case 0x3d5d84u: goto label_3d5d84;
        case 0x3d5d88u: goto label_3d5d88;
        case 0x3d5d8cu: goto label_3d5d8c;
        default: break;
    }

    ctx->pc = 0x3d5cf0u;

label_3d5cf0:
    // 0x3d5cf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3d5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3d5cf4:
    // 0x3d5cf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3d5cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3d5cf8:
    // 0x3d5cf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3d5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3d5cfc:
    // 0x3d5cfc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d5cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3d5d00:
    // 0x3d5d00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3d5d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3d5d04:
    // 0x3d5d04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d5d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d5d08:
    // 0x3d5d08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3d5d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3d5d0c:
    // 0x3d5d0c: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x3d5d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3d5d10:
    // 0x3d5d10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3d5d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3d5d14:
    // 0x3d5d14: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3d5d18:
    if (ctx->pc == 0x3D5D18u) {
        ctx->pc = 0x3D5D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D14u;
        // 0x3d5d18: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5D1Cu;
        goto label_3d5d1c;
    }
    ctx->pc = 0x3D5D14u;
    {
        const bool branch_taken_0x3d5d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D14u;
        // 0x3d5d18: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5d14) {
            ctx->pc = 0x3D5D70u;
            goto label_3d5d70;
        }
    }
    ctx->pc = 0x3D5D1Cu;
label_3d5d1c:
    // 0x3d5d1c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3d5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3d5d20:
    // 0x3d5d20: 0x26511a88  addiu       $s1, $s2, 0x1A88
    ctx->pc = 0x3d5d20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 6792));
label_3d5d24:
    // 0x3d5d24: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x3d5d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_3d5d28:
    // 0x3d5d28: 0x26501a80  addiu       $s0, $s2, 0x1A80
    ctx->pc = 0x3d5d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6784));
label_3d5d2c:
    // 0x3d5d2c: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x3d5d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
label_3d5d30:
    // 0x3d5d30: 0x26541c00  addiu       $s4, $s2, 0x1C00
    ctx->pc = 0x3d5d30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 7168));
label_3d5d34:
    // 0x3d5d34: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x3d5d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
label_3d5d38:
    // 0x3d5d38: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x3d5d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
label_3d5d3c:
    // 0x3d5d3c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3d5d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_3d5d40:
    // 0x3d5d40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d5d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d5d44:
    // 0x3d5d44: 0x54530007  bnel        $v0, $s3, . + 4 + (0x7 << 2)
label_3d5d48:
    if (ctx->pc == 0x3D5D48u) {
        ctx->pc = 0x3D5D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D44u;
        // 0x3d5d48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5D4Cu;
        goto label_3d5d4c;
    }
    ctx->pc = 0x3D5D44u;
    {
        const bool branch_taken_0x3d5d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x3d5d44) {
            ctx->pc = 0x3D5D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5D44u;
            // 0x3d5d48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5D64u;
            goto label_3d5d64;
        }
    }
    ctx->pc = 0x3D5D4Cu;
label_3d5d4c:
    // 0x3d5d4c: 0x8e22fffc  lw          $v0, -0x4($s1)
    ctx->pc = 0x3d5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967292)));
label_3d5d50:
    // 0x3d5d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d5d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d5d54:
    // 0x3d5d54: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d5d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3d5d58:
    // 0x3d5d58: 0x40f809  jalr        $v0
label_3d5d5c:
    if (ctx->pc == 0x3D5D5Cu) {
        ctx->pc = 0x3D5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D58u;
        // 0x3d5d5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5D60u;
        goto label_3d5d60;
    }
    ctx->pc = 0x3D5D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D5D60u);
        ctx->pc = 0x3D5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D58u;
        // 0x3d5d5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5D58u, 0x3D5D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D5D60u;
label_3d5d60:
    // 0x3d5d60: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x3d5d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3d5d64:
    // 0x3d5d64: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x3d5d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_3d5d68:
    // 0x3d5d68: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3d5d6c:
    if (ctx->pc == 0x3D5D6Cu) {
        ctx->pc = 0x3D5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D68u;
        // 0x3d5d6c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5D70u;
        goto label_3d5d70;
    }
    ctx->pc = 0x3D5D68u;
    {
        const bool branch_taken_0x3d5d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D68u;
        // 0x3d5d6c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5d68) {
            ctx->pc = 0x3D5D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d5d40;
        }
    }
    ctx->pc = 0x3D5D70u;
label_3d5d70:
    // 0x3d5d70: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3d5d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3d5d74:
    // 0x3d5d74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3d5d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d5d78:
    // 0x3d5d78: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3d5d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d5d7c:
    // 0x3d5d7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3d5d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3d5d80:
    // 0x3d5d80: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3d5d80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d5d84:
    // 0x3d5d84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d5d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3d5d88:
    // 0x3d5d88: 0x3e00008  jr          $ra
label_3d5d8c:
    if (ctx->pc == 0x3D5D8Cu) {
        ctx->pc = 0x3D5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D88u;
        // 0x3d5d8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5D90u;
        goto label_fallthrough_0x3d5d88;
    }
    ctx->pc = 0x3D5D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5D88u;
        // 0x3d5d8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d5d88:
    ctx->pc = 0x3D5D90u;
}
