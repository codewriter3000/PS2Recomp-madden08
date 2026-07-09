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

// Function: FUN_00465c90
// Address: 0x465c90 - 0x465d40
void FUN_00465c90_0x465c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465c90_0x465c90");
#endif

    switch (ctx->pc) {
        case 0x465c90u: goto label_465c90;
        case 0x465c94u: goto label_465c94;
        case 0x465c98u: goto label_465c98;
        case 0x465c9cu: goto label_465c9c;
        case 0x465ca0u: goto label_465ca0;
        case 0x465ca4u: goto label_465ca4;
        case 0x465ca8u: goto label_465ca8;
        case 0x465cacu: goto label_465cac;
        case 0x465cb0u: goto label_465cb0;
        case 0x465cb4u: goto label_465cb4;
        case 0x465cb8u: goto label_465cb8;
        case 0x465cbcu: goto label_465cbc;
        case 0x465cc0u: goto label_465cc0;
        case 0x465cc4u: goto label_465cc4;
        case 0x465cc8u: goto label_465cc8;
        case 0x465cccu: goto label_465ccc;
        case 0x465cd0u: goto label_465cd0;
        case 0x465cd4u: goto label_465cd4;
        case 0x465cd8u: goto label_465cd8;
        case 0x465cdcu: goto label_465cdc;
        case 0x465ce0u: goto label_465ce0;
        case 0x465ce4u: goto label_465ce4;
        case 0x465ce8u: goto label_465ce8;
        case 0x465cecu: goto label_465cec;
        case 0x465cf0u: goto label_465cf0;
        case 0x465cf4u: goto label_465cf4;
        case 0x465cf8u: goto label_465cf8;
        case 0x465cfcu: goto label_465cfc;
        case 0x465d00u: goto label_465d00;
        case 0x465d04u: goto label_465d04;
        case 0x465d08u: goto label_465d08;
        case 0x465d0cu: goto label_465d0c;
        case 0x465d10u: goto label_465d10;
        case 0x465d14u: goto label_465d14;
        case 0x465d18u: goto label_465d18;
        case 0x465d1cu: goto label_465d1c;
        case 0x465d20u: goto label_465d20;
        case 0x465d24u: goto label_465d24;
        case 0x465d28u: goto label_465d28;
        case 0x465d2cu: goto label_465d2c;
        case 0x465d30u: goto label_465d30;
        case 0x465d34u: goto label_465d34;
        case 0x465d38u: goto label_465d38;
        case 0x465d3cu: goto label_465d3c;
        default: break;
    }

    ctx->pc = 0x465c90u;

label_465c90:
    // 0x465c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x465c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_465c94:
    // 0x465c94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465c98:
    // 0x465c98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_465c9c:
    // 0x465c9c: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x465c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
label_465ca0:
    // 0x465ca0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x465ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_465ca4:
    // 0x465ca4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x465ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465ca8:
    // 0x465ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465cac:
    // 0x465cac: 0x24e75e30  addiu       $a3, $a3, 0x5E30
    ctx->pc = 0x465cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24112));
label_465cb0:
    // 0x465cb0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x465cb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465cb4:
    // 0x465cb4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x465cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465cb8:
    // 0x465cb8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x465cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465cbc:
    // 0x465cbc: 0xc0f5786  jal         func_3D5E18
label_465cc0:
    if (ctx->pc == 0x465CC0u) {
        ctx->pc = 0x465CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CBCu;
        // 0x465cc0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465CC4u;
        goto label_465cc4;
    }
    ctx->pc = 0x465CBCu;
    SET_GPR_U32(ctx, 31, 0x465CC4u);
    ctx->pc = 0x465CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465CBCu;
    // 0x465cc0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x465CBCu, 0x465CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465CC4u;
label_465cc4:
    // 0x465cc4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_465cc8:
    if (ctx->pc == 0x465CC8u) {
        ctx->pc = 0x465CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CC4u;
        // 0x465cc8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465CCCu;
        goto label_465ccc;
    }
    ctx->pc = 0x465CC4u;
    {
        const bool branch_taken_0x465cc4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x465CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CC4u;
        // 0x465cc8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465cc4) {
            ctx->pc = 0x465CD4u;
            goto label_465cd4;
        }
    }
    ctx->pc = 0x465CCCu;
label_465ccc:
    // 0x465ccc: 0x10000002  b           . + 4 + (0x2 << 2)
label_465cd0:
    if (ctx->pc == 0x465CD0u) {
        ctx->pc = 0x465CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CCCu;
        // 0x465cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465CD4u;
        goto label_465cd4;
    }
    ctx->pc = 0x465CCCu;
    {
        const bool branch_taken_0x465ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x465CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CCCu;
        // 0x465cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465ccc) {
            ctx->pc = 0x465CD8u;
            goto label_465cd8;
        }
    }
    ctx->pc = 0x465CD4u;
label_465cd4:
    // 0x465cd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x465cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_465cd8:
    // 0x465cd8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x465cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_465cdc:
    // 0x465cdc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x465cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_465ce0:
    // 0x465ce0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_465ce4:
    if (ctx->pc == 0x465CE4u) {
        ctx->pc = 0x465CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CE0u;
        // 0x465ce4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465CE8u;
        goto label_465ce8;
    }
    ctx->pc = 0x465CE0u;
    {
        const bool branch_taken_0x465ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x465CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465CE0u;
        // 0x465ce4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465ce0) {
            ctx->pc = 0x465D30u;
            goto label_465d30;
        }
    }
    ctx->pc = 0x465CE8u;
label_465ce8:
    // 0x465ce8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x465ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465cec:
    // 0x465cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x465cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465cf0:
    // 0x465cf0: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x465cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_465cf4:
    // 0x465cf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x465cf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465cf8:
    // 0x465cf8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x465cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_465cfc:
    // 0x465cfc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x465cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_465d00:
    // 0x465d00: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x465d00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_465d04:
    // 0x465d04: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x465d04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_465d08:
    // 0x465d08: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x465d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_465d0c:
    // 0x465d0c: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x465d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_465d10:
    // 0x465d10: 0x40f809  jalr        $v0
label_465d14:
    if (ctx->pc == 0x465D14u) {
        ctx->pc = 0x465D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D10u;
        // 0x465d14: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D18u;
        goto label_465d18;
    }
    ctx->pc = 0x465D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465D18u);
        ctx->pc = 0x465D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D10u;
        // 0x465d14: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465D10u, 0x465D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465D18u;
label_465d18:
    // 0x465d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x465d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465d1c:
    // 0x465d1c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x465d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_465d20:
    // 0x465d20: 0xc115d5a  jal         func_457568
label_465d24:
    if (ctx->pc == 0x465D24u) {
        ctx->pc = 0x465D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D20u;
        // 0x465d24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D28u;
        goto label_465d28;
    }
    ctx->pc = 0x465D20u;
    SET_GPR_U32(ctx, 31, 0x465D28u);
    ctx->pc = 0x465D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465D20u;
    // 0x465d24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x465D20u, 0x465D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465D28u;
label_465d28:
    // 0x465d28: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x465d28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_465d2c:
    // 0x465d2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465d30:
    // 0x465d30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465d34:
    // 0x465d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465d38:
    // 0x465d38: 0x3e00008  jr          $ra
label_465d3c:
    if (ctx->pc == 0x465D3Cu) {
        ctx->pc = 0x465D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D38u;
        // 0x465d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D40u;
        goto label_fallthrough_0x465d38;
    }
    ctx->pc = 0x465D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D38u;
        // 0x465d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465d38:
    ctx->pc = 0x465D40u;
}
