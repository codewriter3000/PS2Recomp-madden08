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

// Function: FUN_003e4db8
// Address: 0x3e4db8 - 0x3e4ec8
void FUN_003e4db8_0x3e4db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e4db8_0x3e4db8");
#endif

    switch (ctx->pc) {
        case 0x3e4e00u: goto label_3e4e00;
        case 0x3e4e0cu: goto label_3e4e0c;
        case 0x3e4e1cu: goto label_3e4e1c;
        case 0x3e4e3cu: goto label_3e4e3c;
        case 0x3e4e5cu: goto label_3e4e5c;
        case 0x3e4e80u: goto label_3e4e80;
        default: break;
    }

    ctx->pc = 0x3e4db8u;

    // 0x3e4db8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3e4db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3e4dbc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3e4dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3e4dc0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3e4dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3e4dc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e4dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4dc8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3e4dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3e4dcc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e4dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4dd0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3e4dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3e4dd4: 0x26716b60  addiu       $s1, $s3, 0x6B60
    ctx->pc = 0x3e4dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 27488));
    // 0x3e4dd8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3e4dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3e4ddc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e4ddcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4de0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3e4de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3e4de4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e4de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4de8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3e4de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3e4dec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3e4decu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4df0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3e4df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3e4df4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3e4df4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4df8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e4df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3e4dfc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x3e4dfcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3e4e00:
    // 0x3e4e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e4e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e04: 0xc0f95c0  jal         func_3E5700
    ctx->pc = 0x3E4E04u;
    SET_GPR_U32(ctx, 31, 0x3E4E0Cu);
    ctx->pc = 0x3E4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4E04u;
    // 0x3e4e08: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5700u, 0x3E4E04u, 0x3E4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4E0Cu;
label_3e4e0c:
    // 0x3e4e0c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3E4E0Cu;
    {
        const bool branch_taken_0x3e4e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4E0Cu;
        // 0x3e4e10: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4e0c) {
            ctx->pc = 0x3E4E60u;
            goto label_3e4e60;
        }
    }
    ctx->pc = 0x3E4E14u;
    // 0x3e4e14: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3E4E14u;
    SET_GPR_U32(ctx, 31, 0x3E4E1Cu);
    ctx->pc = 0x3E4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4E14u;
    // 0x3e4e18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3E4E14u, 0x3E4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4E1Cu;
label_3e4e1c:
    // 0x3e4e1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E4E1Cu;
    {
        const bool branch_taken_0x3e4e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4E1Cu;
        // 0x3e4e20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4e1c) {
            ctx->pc = 0x3E4E30u;
            goto label_3e4e30;
        }
    }
    ctx->pc = 0x3E4E24u;
    // 0x3e4e24: 0x5640000f  bnel        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E4E24u;
    {
        const bool branch_taken_0x3e4e24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e4e24) {
            ctx->pc = 0x3E4E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4E24u;
            // 0x3e4e28: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4E64u;
            goto label_3e4e64;
        }
    }
    ctx->pc = 0x3E4E2Cu;
    // 0x3e4e2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e4e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e4e30:
    // 0x3e4e30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e4e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e34: 0xc0f920e  jal         func_3E4838
    ctx->pc = 0x3E4E34u;
    SET_GPR_U32(ctx, 31, 0x3E4E3Cu);
    ctx->pc = 0x3E4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4E34u;
    // 0x3e4e38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4838u, 0x3E4E34u, 0x3E4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4E3Cu;
label_3e4e3c:
    // 0x3e4e3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e4e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e40: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x3e4e40u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3e4e44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e4e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e4e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e4c: 0x24070104  addiu       $a3, $zero, 0x104
    ctx->pc = 0x3e4e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x3e4e50: 0x24c83390  addiu       $t0, $a2, 0x3390
    ctx->pc = 0x3e4e50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 13200));
    // 0x3e4e54: 0xc0f8eaa  jal         func_3E3AA8
    ctx->pc = 0x3E4E54u;
    SET_GPR_U32(ctx, 31, 0x3E4E5Cu);
    ctx->pc = 0x3E4E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4E54u;
    // 0x3e4e58: 0x24c93494  addiu       $t1, $a2, 0x3494 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 13460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3AA8u, 0x3E4E54u, 0x3E4E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4E5Cu;
label_3e4e5c:
    // 0x3e4e5c: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x3e4e5cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3e4e60:
    // 0x3e4e60: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3e4e60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3e4e64:
    // 0x3e4e64: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e4e64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3e4e68: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x3e4e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3e4e6c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x3E4E6Cu;
    {
        const bool branch_taken_0x3e4e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4E6Cu;
        // 0x3e4e70: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4e6c) {
            ctx->pc = 0x3E4E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4e00;
        }
    }
    ctx->pc = 0x3E4E74u;
    // 0x3e4e74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e4e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4e78: 0xc0f9314  jal         func_3E4C50
    ctx->pc = 0x3E4E78u;
    SET_GPR_U32(ctx, 31, 0x3E4E80u);
    ctx->pc = 0x3E4E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4E78u;
    // 0x3e4e7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4C50u, 0x3E4E78u, 0x3E4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4E80u;
label_3e4e80:
    // 0x3e4e80: 0x161840  sll         $v1, $s6, 1
    ctx->pc = 0x3e4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x3e4e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e4e88: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E4E88u;
    {
        const bool branch_taken_0x3e4e88 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4E88u;
        // 0x3e4e8c: 0x55180b  movn        $v1, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4e88) {
            ctx->pc = 0x3E4E98u;
            goto label_3e4e98;
        }
    }
    ctx->pc = 0x3E4E90u;
    // 0x3e4e90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3e4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e4e94: 0x56180b  movn        $v1, $v0, $s6
    ctx->pc = 0x3e4e94u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_3e4e98:
    // 0x3e4e98: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3e4e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3e4e9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3e4e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ea0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3e4ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e4ea4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3e4ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e4ea8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3e4ea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e4eac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3e4eacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e4eb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3e4eb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e4eb4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3e4eb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e4eb8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3e4eb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e4ebc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e4ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e4ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4EC0u;
        // 0x3e4ec4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4EC8u;
}
