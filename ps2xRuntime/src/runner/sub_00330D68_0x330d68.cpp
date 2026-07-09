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

// Function: sub_00330D68
// Address: 0x330d68 - 0x330e08
void sub_00330D68_0x330d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330D68_0x330d68");
#endif

    switch (ctx->pc) {
        case 0x330d9cu: goto label_330d9c;
        case 0x330db4u: goto label_330db4;
        case 0x330dd8u: goto label_330dd8;
        default: break;
    }

    ctx->pc = 0x330d68u;

    // 0x330d68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x330d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x330d6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330d70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x330d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x330d74: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x330d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x330d78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x330d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330d7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x330d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x330d80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x330d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x330d84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x330d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330d88: 0x8c452fc8  lw          $a1, 0x2FC8($v0)
    ctx->pc = 0x330d88u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892FC8u));
    // 0x330d8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x330d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330d94: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330D94u;
    SET_GPR_U32(ctx, 31, 0x330D9Cu);
    ctx->pc = 0x330D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330D94u;
    // 0x330d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330D94u, 0x330D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330D9Cu;
label_330d9c:
    // 0x330d9c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x330D9Cu;
    {
        const bool branch_taken_0x330d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D9Cu;
        // 0x330da0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330d9c) {
            ctx->pc = 0x330DECu;
            goto label_330dec;
        }
    }
    ctx->pc = 0x330DA4u;
    // 0x330da4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x330da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x330da8: 0x2604000a  addiu       $a0, $s0, 0xA
    ctx->pc = 0x330da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x330dac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x330DACu;
    SET_GPR_U32(ctx, 31, 0x330DB4u);
    ctx->pc = 0x330DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330DACu;
    // 0x330db0: 0x8c452fd4  lw          $a1, 0x2FD4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x330DACu, 0x330DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330DB4u;
label_330db4:
    // 0x330db4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x330DB4u;
    {
        const bool branch_taken_0x330db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330DB4u;
        // 0x330db8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330db4) {
            ctx->pc = 0x330DECu;
            goto label_330dec;
        }
    }
    ctx->pc = 0x330DBCu;
    // 0x330dbc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x330dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x330dc0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x330dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x330dc4: 0x26102ff8  addiu       $s0, $s0, 0x2FF8
    ctx->pc = 0x330dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12280));
    // 0x330dc8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x330dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x330dcc: 0x24a5d3f0  addiu       $a1, $a1, -0x2C10
    ctx->pc = 0x330dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956016));
    // 0x330dd0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x330DD0u;
    SET_GPR_U32(ctx, 31, 0x330DD8u);
    ctx->pc = 0x330DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330DD0u;
    // 0x330dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x330DD0u, 0x330DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330DD8u;
label_330dd8:
    // 0x330dd8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x330dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ddc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x330ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x330de0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x330de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x330de4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x330de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x330de8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x330de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_330dec:
    // 0x330dec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x330decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x330df0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x330df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x330df4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x330df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x330DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330DFCu;
        // 0x330e00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330E04u;
    // 0x330e04: 0x0  nop
    ctx->pc = 0x330e04u;
    // NOP
}
