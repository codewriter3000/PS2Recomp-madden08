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

// Function: sub_001FBD50
// Address: 0x1fbd50 - 0x1fbe00
void sub_001FBD50_0x1fbd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBD50_0x1fbd50");
#endif

    switch (ctx->pc) {
        case 0x1fbda0u: goto label_1fbda0;
        case 0x1fbdc8u: goto label_1fbdc8;
        default: break;
    }

    ctx->pc = 0x1fbd50u;

    // 0x1fbd50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fbd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1fbd54: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1fbd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fbd58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1fbd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1fbd5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fbd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fbd60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1fbd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1fbd64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fbd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1fbd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1fbd6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fbd6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fbd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fbd74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fbd74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd78: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1fbd78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fbd7c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBD7Cu;
    {
        const bool branch_taken_0x1fbd7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD7Cu;
        // 0x1fbd80: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd7c) {
            ctx->pc = 0x1FBD88u;
            goto label_1fbd88;
        }
    }
    ctx->pc = 0x1FBD84u;
    // 0x1fbd84: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1fbd84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1fbd88:
    // 0x1fbd88: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x1fbd88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x1fbd8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbd90: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x1fbd90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x1fbd94: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1fbd94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1fbd98: 0xc193d26  jal         func_64F498
    ctx->pc = 0x1FBD98u;
    SET_GPR_U32(ctx, 31, 0x1FBDA0u);
    ctx->pc = 0x1FBD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBD98u;
    // 0x1fbd9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F498u, 0x1FBD98u, 0x1FBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDA0u;
label_1fbda0:
    // 0x1fbda0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fbda0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbda4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FBDA4u;
    {
        const bool branch_taken_0x1fbda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbda4) {
            ctx->pc = 0x1FBDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBDA4u;
            // 0x1fbda8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBDE4u;
            goto label_1fbde4;
        }
    }
    ctx->pc = 0x1FBDACu;
    // 0x1fbdac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1fbdacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fbdb0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbdb4: 0x24a531a0  addiu       $a1, $a1, 0x31A0
    ctx->pc = 0x1fbdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12704));
    // 0x1fbdb8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1fbdb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbdbc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1fbdbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbdc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBDC0u;
    SET_GPR_U32(ctx, 31, 0x1FBDC8u);
    ctx->pc = 0x1FBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBDC0u;
    // 0x1fbdc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBDC0u, 0x1FBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDC8u;
label_1fbdc8:
    // 0x1fbdc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fbdc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbdcc: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FBDCCu;
    {
        const bool branch_taken_0x1fbdcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbdcc) {
            ctx->pc = 0x1FBDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBDCCu;
            // 0x1fbdd0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBDE4u;
            goto label_1fbde4;
        }
    }
    ctx->pc = 0x1FBDD4u;
    // 0x1fbdd4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBDD4u;
    {
        const bool branch_taken_0x1fbdd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDD4u;
        // 0x1fbdd8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbdd4) {
            ctx->pc = 0x1FBDE0u;
            goto label_1fbde0;
        }
    }
    ctx->pc = 0x1FBDDCu;
    // 0x1fbddc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1fbddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1fbde0:
    // 0x1fbde0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1fbde0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1fbde4:
    // 0x1fbde4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fbde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbde8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1fbde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fbdec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1fbdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fbdf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fbdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fbdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBDF4u;
        // 0x1fbdf8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBDFCu;
    // 0x1fbdfc: 0x0  nop
    ctx->pc = 0x1fbdfcu;
    // NOP
}
