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

// Function: sub_00267A70
// Address: 0x267a70 - 0x267b18
void sub_00267A70_0x267a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267A70_0x267a70");
#endif

    switch (ctx->pc) {
        case 0x267accu: goto label_267acc;
        case 0x267ae0u: goto label_267ae0;
        case 0x267afcu: goto label_267afc;
        default: break;
    }

    ctx->pc = 0x267a70u;

    // 0x267a70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x267a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x267a74: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267a78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x267a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x267a7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x267a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x267a80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x267a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267a84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x267a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x267a88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x267a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x267a8c: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x267a8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x267a90: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x267A90u;
    {
        const bool branch_taken_0x267a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A90u;
        // 0x267a94: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a90) {
            ctx->pc = 0x267AE8u;
            goto label_267ae8;
        }
    }
    ctx->pc = 0x267A98u;
    // 0x267a98: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x267a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x267a9c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x267A9Cu;
    {
        const bool branch_taken_0x267a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A9Cu;
        // 0x267aa0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a9c) {
            ctx->pc = 0x267AE8u;
            goto label_267ae8;
        }
    }
    ctx->pc = 0x267AA4u;
    // 0x267aa4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x267aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x267aa8: 0x244254d8  addiu       $v0, $v0, 0x54D8
    ctx->pc = 0x267aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21720));
    // 0x267aac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267ab0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x267ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x267ab4: 0x24a5b088  addiu       $a1, $a1, -0x4F78
    ctx->pc = 0x267ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946952));
    // 0x267ab8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x267ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ac0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x267ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ac4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267AC4u;
    SET_GPR_U32(ctx, 31, 0x267ACCu);
    ctx->pc = 0x267AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267AC4u;
    // 0x267ac8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267AC4u, 0x267ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267ACCu;
label_267acc:
    // 0x267acc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x267accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ad0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x267ad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ad4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x267ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ad8: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x267AD8u;
    SET_GPR_U32(ctx, 31, 0x267AE0u);
    ctx->pc = 0x267ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267AD8u;
    // 0x267adc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x267AD8u, 0x267AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AE0u;
label_267ae0:
    // 0x267ae0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x267AE0u;
    {
        const bool branch_taken_0x267ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AE0u;
        // 0x267ae4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ae0) {
            ctx->pc = 0x267B00u;
            goto label_267b00;
        }
    }
    ctx->pc = 0x267AE8u;
label_267ae8:
    // 0x267ae8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267aec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x267aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267af0: 0x24a5b080  addiu       $a1, $a1, -0x4F80
    ctx->pc = 0x267af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946944));
    // 0x267af4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x267AF4u;
    SET_GPR_U32(ctx, 31, 0x267AFCu);
    ctx->pc = 0x267AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267AF4u;
    // 0x267af8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x267AF4u, 0x267AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267AFCu;
label_267afc:
    // 0x267afc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x267afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_267b00:
    // 0x267b00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x267b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267b04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x267b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267b08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x267B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B0Cu;
        // 0x267b10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267B14u;
    // 0x267b14: 0x0  nop
    ctx->pc = 0x267b14u;
    // NOP
}
