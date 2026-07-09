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

// Function: FUN_003d8d60
// Address: 0x3d8d60 - 0x3d8e10
void FUN_003d8d60_0x3d8d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8d60_0x3d8d60");
#endif

    switch (ctx->pc) {
        case 0x3d8dacu: goto label_3d8dac;
        case 0x3d8db8u: goto label_3d8db8;
        case 0x3d8dd4u: goto label_3d8dd4;
        case 0x3d8de4u: goto label_3d8de4;
        case 0x3d8df0u: goto label_3d8df0;
        default: break;
    }

    ctx->pc = 0x3d8d60u;

    // 0x3d8d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d8d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d8d64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3d8d64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8d68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d8d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d8d6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d8d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d8d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8d74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d8d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d8d78: 0x8c901a14  lw          $s0, 0x1A14($a0)
    ctx->pc = 0x3d8d78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
    // 0x3d8d7c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3D8D7Cu;
    {
        const bool branch_taken_0x3d8d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D7Cu;
        // 0x3d8d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8d7c) {
            ctx->pc = 0x3D8DF8u;
            goto label_3d8df8;
        }
    }
    ctx->pc = 0x3D8D84u;
    // 0x3d8d84: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x3d8d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x3d8d88: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3D8D88u;
    {
        const bool branch_taken_0x3d8d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D88u;
        // 0x3d8d8c: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8d88) {
            ctx->pc = 0x3D8DF4u;
            goto label_3d8df4;
        }
    }
    ctx->pc = 0x3D8D90u;
    // 0x3d8d90: 0xb29018  mult        $s2, $a1, $s2
    ctx->pc = 0x3d8d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x3d8d94: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x3d8d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x3d8d98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3d8d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8d9c: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x3d8d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x3d8da0: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x3d8da0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x3d8da4: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3D8DA4u;
    SET_GPR_U32(ctx, 31, 0x3D8DACu);
    ctx->pc = 0x3D8DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8DA4u;
    // 0x3d8da8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3D8DA4u, 0x3D8DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8DACu;
label_3d8dac:
    // 0x3d8dac: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3d8dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3d8db0: 0xc0f6b6c  jal         func_3DADB0
    ctx->pc = 0x3D8DB0u;
    SET_GPR_U32(ctx, 31, 0x3D8DB8u);
    ctx->pc = 0x3D8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8DB0u;
    // 0x3d8db4: 0x240507d0  addiu       $a1, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DADB0u, 0x3D8DB0u, 0x3D8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8DB8u;
label_3d8db8:
    // 0x3d8db8: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x3d8db8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3d8dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d8dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8dc0: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x3d8dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x3d8dc4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x3d8dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3d8dc8: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x3d8dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3d8dcc: 0xc0f69fe  jal         func_3DA7F8
    ctx->pc = 0x3D8DCCu;
    SET_GPR_U32(ctx, 31, 0x3D8DD4u);
    ctx->pc = 0x3D8DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8DCCu;
    // 0x3d8dd0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA7F8u, 0x3D8DCCu, 0x3D8DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8DD4u;
label_3d8dd4:
    // 0x3d8dd4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3d8dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3d8dd8: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x3d8dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x3d8ddc: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3D8DDCu;
    SET_GPR_U32(ctx, 31, 0x3D8DE4u);
    ctx->pc = 0x3D8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8DDCu;
    // 0x3d8de0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3D8DDCu, 0x3D8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8DE4u;
label_3d8de4:
    // 0x3d8de4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3d8de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d8de8: 0xc0f6b68  jal         func_3DADA0
    ctx->pc = 0x3D8DE8u;
    SET_GPR_U32(ctx, 31, 0x3D8DF0u);
    ctx->pc = 0x3D8DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8DE8u;
    // 0x3d8dec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DADA0u, 0x3D8DE8u, 0x3D8DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8DF0u;
label_3d8df0:
    // 0x3d8df0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3d8df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d8df4:
    // 0x3d8df4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3d8df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3d8df8:
    // 0x3d8df8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d8df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8dfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d8dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8e00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d8e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8e08: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8E08u;
        // 0x3d8e0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8E10u;
}
