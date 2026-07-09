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

// Function: sub_006CFD68
// Address: 0x6cfd68 - 0x6cfe18
void sub_006CFD68_0x6cfd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CFD68_0x6cfd68");
#endif

    switch (ctx->pc) {
        case 0x6cfda4u: goto label_6cfda4;
        case 0x6cfdbcu: goto label_6cfdbc;
        case 0x6cfdc8u: goto label_6cfdc8;
        case 0x6cfdd4u: goto label_6cfdd4;
        case 0x6cfddcu: goto label_6cfddc;
        case 0x6cfdf8u: goto label_6cfdf8;
        default: break;
    }

    ctx->pc = 0x6cfd68u;

    // 0x6cfd68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6cfd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6cfd6c: 0x8f87bed4  lw          $a3, -0x412C($gp)
    ctx->pc = 0x6cfd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfd70: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6cfd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6cfd74: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x6cfd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6cfd78: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6cfd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6cfd7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cfd7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cfd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd84: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cfd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cfd88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6cfd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6cfd8c: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x6cfd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x6cfd90: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6cfd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6cfd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cfd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd98: 0xa7a00050  sh          $zero, 0x50($sp)
    ctx->pc = 0x6cfd98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cfd9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CFD9Cu;
    SET_GPR_U32(ctx, 31, 0x6CFDA4u);
    ctx->pc = 0x6CFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFD9Cu;
    // 0x6cfda0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CFD9Cu, 0x6CFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDA4u;
label_6cfda4:
    // 0x6cfda4: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x6cfda4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cfda8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x6cfda8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6cfdac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CFDACu;
    {
        const bool branch_taken_0x6cfdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFDACu;
        // 0x6cfdb0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfdac) {
            ctx->pc = 0x6CFDE4u;
            goto label_6cfde4;
        }
    }
    ctx->pc = 0x6CFDB4u;
    // 0x6cfdb4: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x6CFDB4u;
    SET_GPR_U32(ctx, 31, 0x6CFDBCu);
    ctx->pc = 0x6CFDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFDB4u;
    // 0x6cfdb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x6CFDB4u, 0x6CFDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDBCu;
label_6cfdbc:
    // 0x6cfdbc: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cfdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfdc0: 0xc0761d6  jal         func_1D8758
    ctx->pc = 0x6CFDC0u;
    SET_GPR_U32(ctx, 31, 0x6CFDC8u);
    ctx->pc = 0x6CFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFDC0u;
    // 0x6cfdc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8758u, 0x6CFDC0u, 0x6CFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDC8u;
label_6cfdc8:
    // 0x6cfdc8: 0x8f85bed0  lw          $a1, -0x4130($gp)
    ctx->pc = 0x6cfdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfdcc: 0xc0761d8  jal         func_1D8760
    ctx->pc = 0x6CFDCCu;
    SET_GPR_U32(ctx, 31, 0x6CFDD4u);
    ctx->pc = 0x6CFDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFDCCu;
    // 0x6cfdd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8760u, 0x6CFDCCu, 0x6CFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDD4u;
label_6cfdd4:
    // 0x6cfdd4: 0xc0a3524  jal         func_28D490
    ctx->pc = 0x6CFDD4u;
    SET_GPR_U32(ctx, 31, 0x6CFDDCu);
    ctx->pc = 0x6CFDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFDD4u;
    // 0x6cfdd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D490u, 0x6CFDD4u, 0x6CFDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDDCu;
label_6cfddc:
    // 0x6cfddc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CFDDCu;
    {
        const bool branch_taken_0x6cfddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFDDCu;
        // 0x6cfde0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfddc) {
            ctx->pc = 0x6CFDFCu;
            goto label_6cfdfc;
        }
    }
    ctx->pc = 0x6CFDE4u;
label_6cfde4:
    // 0x6cfde4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfde8: 0x24a59208  addiu       $a1, $a1, -0x6DF8
    ctx->pc = 0x6cfde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939144));
    // 0x6cfdec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cfdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfdf0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFDF0u;
    SET_GPR_U32(ctx, 31, 0x6CFDF8u);
    ctx->pc = 0x6CFDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFDF0u;
    // 0x6cfdf4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFDF0u, 0x6CFDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFDF8u;
label_6cfdf8:
    // 0x6cfdf8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6cfdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6cfdfc:
    // 0x6cfdfc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6cfdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6cfe00: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6cfe00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cfe04: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6cfe04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cfe08: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6cfe08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cfe0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFE0Cu;
        // 0x6cfe10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFE14u;
    // 0x6cfe14: 0x0  nop
    ctx->pc = 0x6cfe14u;
    // NOP
}
