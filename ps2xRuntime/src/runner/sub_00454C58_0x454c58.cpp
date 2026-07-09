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

// Function: sub_00454C58
// Address: 0x454c58 - 0x454d28
void sub_00454C58_0x454c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454C58_0x454c58");
#endif

    switch (ctx->pc) {
        case 0x454c90u: goto label_454c90;
        case 0x454c9cu: goto label_454c9c;
        case 0x454ca8u: goto label_454ca8;
        case 0x454cb0u: goto label_454cb0;
        case 0x454cdcu: goto label_454cdc;
        case 0x454d18u: goto label_454d18;
        default: break;
    }

    ctx->pc = 0x454c58u;

    // 0x454c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x454c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x454c5c: 0x8f8219c8  lw          $v0, 0x19C8($gp)
    ctx->pc = 0x454c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454c60: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x454C60u;
    {
        const bool branch_taken_0x454c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C60u;
        // 0x454c64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454c60) {
            ctx->pc = 0x454CB4u;
            goto label_454cb4;
        }
    }
    ctx->pc = 0x454C68u;
    // 0x454c68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x454c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x454c6c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x454c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x454c70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x454C70u;
    {
        const bool branch_taken_0x454c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x454C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C70u;
        // 0x454c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454c70) {
            ctx->pc = 0x454C80u;
            goto label_454c80;
        }
    }
    ctx->pc = 0x454C78u;
    // 0x454c78: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x454c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x454c7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x454c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_454c80:
    // 0x454c80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454C80u;
    {
        const bool branch_taken_0x454c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C80u;
        // 0x454c84: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454c80) {
            ctx->pc = 0x454C90u;
            goto label_454c90;
        }
    }
    ctx->pc = 0x454C88u;
    // 0x454c88: 0xc1d1c84  jal         func_747210
    ctx->pc = 0x454C88u;
    SET_GPR_U32(ctx, 31, 0x454C90u);
    ctx->pc = 0x454C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454C88u;
    // 0x454c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747210u, 0x454C88u, 0x454C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454C90u;
label_454c90:
    // 0x454c90: 0x8f8219c8  lw          $v0, 0x19C8($gp)
    ctx->pc = 0x454c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454c94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x454C94u;
    SET_GPR_U32(ctx, 31, 0x454C9Cu);
    ctx->pc = 0x454C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454C94u;
    // 0x454c98: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x454C94u, 0x454C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454C9Cu;
label_454c9c:
    // 0x454c9c: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454ca0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x454CA0u;
    SET_GPR_U32(ctx, 31, 0x454CA8u);
    ctx->pc = 0x454CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454CA0u;
    // 0x454ca4: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x454CA0u, 0x454CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454CA8u;
label_454ca8:
    // 0x454ca8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x454CA8u;
    SET_GPR_U32(ctx, 31, 0x454CB0u);
    ctx->pc = 0x454CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454CA8u;
    // 0x454cac: 0x8f8419c8  lw          $a0, 0x19C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x454CA8u, 0x454CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454CB0u;
label_454cb0:
    // 0x454cb0: 0xaf8019c8  sw          $zero, 0x19C8($gp)
    ctx->pc = 0x454cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6600), GPR_U32(ctx, 0));
label_454cb4:
    // 0x454cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x454CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454CB8u;
        // 0x454cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454CC0u;
    // 0x454cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x454cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x454cc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x454cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454cc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x454cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x454ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x454cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x454cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454cd4: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x454CD4u;
    SET_GPR_U32(ctx, 31, 0x454CDCu);
    ctx->pc = 0x454CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454CD4u;
    // 0x454cd8: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x454CD4u, 0x454CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454CDCu;
label_454cdc:
    // 0x454cdc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x454CDCu;
    {
        const bool branch_taken_0x454cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454CDCu;
        // 0x454ce0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454cdc) {
            ctx->pc = 0x454D18u;
            goto label_454d18;
        }
    }
    ctx->pc = 0x454CE4u;
    // 0x454ce4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x454ce4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ce8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454CE8u;
    {
        const bool branch_taken_0x454ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454CE8u;
        // 0x454cec: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454ce8) {
            ctx->pc = 0x454CFCu;
            goto label_454cfc;
        }
    }
    ctx->pc = 0x454CF0u;
    // 0x454cf0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x454cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x454cf4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x454cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x454cf8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x454cf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_454cfc:
    // 0x454cfc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x454CFCu;
    {
        const bool branch_taken_0x454cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x454D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454CFCu;
        // 0x454d00: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454cfc) {
            ctx->pc = 0x454D0Cu;
            goto label_454d0c;
        }
    }
    ctx->pc = 0x454D04u;
    // 0x454d04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x454d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x454d08: 0x2444f128  addiu       $a0, $v0, -0xED8
    ctx->pc = 0x454d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963496));
label_454d0c:
    // 0x454d0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x454d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454d10: 0xc115378  jal         func_454DE0
    ctx->pc = 0x454D10u;
    SET_GPR_U32(ctx, 31, 0x454D18u);
    ctx->pc = 0x454D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454D10u;
    // 0x454d14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454DE0u, 0x454D10u, 0x454D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454D18u;
label_454d18:
    // 0x454d18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x454d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x454d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454d20: 0x3e00008  jr          $ra
    ctx->pc = 0x454D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454D20u;
        // 0x454d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454D28u;
}
