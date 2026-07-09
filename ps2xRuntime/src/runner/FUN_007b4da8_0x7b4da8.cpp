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

// Function: FUN_007b4da8
// Address: 0x7b4da8 - 0x7b4e64
void FUN_007b4da8_0x7b4da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4da8_0x7b4da8");
#endif

    switch (ctx->pc) {
        case 0x7b4e0cu: goto label_7b4e0c;
        case 0x7b4e1cu: goto label_7b4e1c;
        default: break;
    }

    ctx->pc = 0x7b4da8u;

    // 0x7b4da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b4da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b4dac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b4dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b4db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b4db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b4db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4db8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7b4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7b4dbc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7b4dc0: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7B4DC0u;
    {
        const bool branch_taken_0x7b4dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DC0u;
        // 0x7b4dc4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dc0) {
            ctx->pc = 0x7B4E40u;
            goto label_7b4e40;
        }
    }
    ctx->pc = 0x7B4DC8u;
    // 0x7b4dc8: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x7b4dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7b4dcc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7B4DCCu;
    {
        const bool branch_taken_0x7b4dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DCCu;
        // 0x7b4dd0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dcc) {
            ctx->pc = 0x7B4E24u;
            goto label_7b4e24;
        }
    }
    ctx->pc = 0x7B4DD4u;
    // 0x7b4dd4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7b4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7b4dd8: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x7b4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x7b4ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b4ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b4de0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b4de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b4de4: 0x800008  jr          $a0
    ctx->pc = 0x7B4DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B4DECu: goto label_7b4dec;
            case 0x7B4DF4u: goto label_7b4df4;
            case 0x7B4DFCu: goto label_7b4dfc;
            case 0x7B4E04u: goto label_7b4e04;
            case 0x7B4E14u: goto label_7b4e14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4DE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B4DECu;
label_7b4dec:
    // 0x7b4dec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7B4DECu;
    {
        const bool branch_taken_0x7b4dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DECu;
        // 0x7b4df0: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dec) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4DF4u;
label_7b4df4:
    // 0x7b4df4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7B4DF4u;
    {
        const bool branch_taken_0x7b4df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DF4u;
        // 0x7b4df8: 0x8e070028  lw          $a3, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4df4) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4DFCu;
label_7b4dfc:
    // 0x7b4dfc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7B4DFCu;
    {
        const bool branch_taken_0x7b4dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DFCu;
        // 0x7b4e00: 0x8e07002c  lw          $a3, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4dfc) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E04u;
label_7b4e04:
    // 0x7b4e04: 0xc1ed236  jal         func_7B48D8
    ctx->pc = 0x7B4E04u;
    SET_GPR_U32(ctx, 31, 0x7B4E0Cu);
    ctx->pc = 0x7B4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E04u;
    // 0x7b4e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B48D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B48D8u, 0x7B4E04u, 0x7B4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4E0Cu;
label_7b4e0c:
    // 0x7b4e0c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7B4E0Cu;
    {
        const bool branch_taken_0x7b4e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E0Cu;
        // 0x7b4e10: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e0c) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E14u;
label_7b4e14:
    // 0x7b4e14: 0xc1ed248  jal         func_7B4920
    ctx->pc = 0x7B4E14u;
    SET_GPR_U32(ctx, 31, 0x7B4E1Cu);
    ctx->pc = 0x7B4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E14u;
    // 0x7b4e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4920u, 0x7B4E14u, 0x7B4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4E1Cu;
label_7b4e1c:
    // 0x7b4e1c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7B4E1Cu;
    {
        const bool branch_taken_0x7b4e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E1Cu;
        // 0x7b4e20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e1c) {
            ctx->pc = 0x7B4E44u;
            goto label_7b4e44;
        }
    }
    ctx->pc = 0x7B4E24u;
label_7b4e24:
    // 0x7b4e24: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B4E24u;
    {
        const bool branch_taken_0x7b4e24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E24u;
        // 0x7b4e28: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e24) {
            ctx->pc = 0x7B4E38u;
            goto label_7b4e38;
        }
    }
    ctx->pc = 0x7B4E2Cu;
    // 0x7b4e2c: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
    // 0x7b4e30: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x7B4E30u;
    {
        const bool branch_taken_0x7b4e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E30u;
        // 0x7b4e34: 0xe31023  subu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e30) {
            ctx->pc = 0x7B4E0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4e0c;
        }
    }
    ctx->pc = 0x7B4E38u;
label_7b4e38:
    // 0x7b4e38: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x7B4E38u;
    {
        const bool branch_taken_0x7b4e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E38u;
        // 0x7b4e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e38) {
            ctx->pc = 0x7B4E0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4e0c;
        }
    }
    ctx->pc = 0x7B4E40u;
label_7b4e40:
    // 0x7b4e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b4e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e44:
    // 0x7b4e44: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7b4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7b4e48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b4e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4e4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b4e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b4e50: 0xe31826  xor         $v1, $a3, $v1
    ctx->pc = 0x7b4e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
    // 0x7b4e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4e58: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x7b4e58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x7b4e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E5Cu;
        // 0x7b4e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4E64u;
}
