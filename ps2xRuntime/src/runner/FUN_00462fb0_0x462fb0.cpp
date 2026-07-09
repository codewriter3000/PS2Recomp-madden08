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

// Function: FUN_00462fb0
// Address: 0x462fb0 - 0x46303c
void FUN_00462fb0_0x462fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462fb0_0x462fb0");
#endif

    switch (ctx->pc) {
        case 0x462fb0u: goto label_462fb0;
        case 0x462fb4u: goto label_462fb4;
        case 0x462fb8u: goto label_462fb8;
        case 0x462fbcu: goto label_462fbc;
        case 0x462fc0u: goto label_462fc0;
        case 0x462fc4u: goto label_462fc4;
        case 0x462fc8u: goto label_462fc8;
        case 0x462fccu: goto label_462fcc;
        case 0x462fd0u: goto label_462fd0;
        case 0x462fd4u: goto label_462fd4;
        case 0x462fd8u: goto label_462fd8;
        case 0x462fdcu: goto label_462fdc;
        case 0x462fe0u: goto label_462fe0;
        case 0x462fe4u: goto label_462fe4;
        case 0x462fe8u: goto label_462fe8;
        case 0x462fecu: goto label_462fec;
        case 0x462ff0u: goto label_462ff0;
        case 0x462ff4u: goto label_462ff4;
        case 0x462ff8u: goto label_462ff8;
        case 0x462ffcu: goto label_462ffc;
        case 0x463000u: goto label_463000;
        case 0x463004u: goto label_463004;
        case 0x463008u: goto label_463008;
        case 0x46300cu: goto label_46300c;
        case 0x463010u: goto label_463010;
        case 0x463014u: goto label_463014;
        case 0x463018u: goto label_463018;
        case 0x46301cu: goto label_46301c;
        case 0x463020u: goto label_463020;
        case 0x463024u: goto label_463024;
        case 0x463028u: goto label_463028;
        case 0x46302cu: goto label_46302c;
        case 0x463030u: goto label_463030;
        case 0x463034u: goto label_463034;
        case 0x463038u: goto label_463038;
        default: break;
    }

    ctx->pc = 0x462fb0u;

label_462fb0:
    // 0x462fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x462fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_462fb4:
    // 0x462fb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x462fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_462fb8:
    // 0x462fb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x462fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_462fbc:
    // 0x462fbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x462fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462fc0:
    // 0x462fc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x462fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_462fc4:
    // 0x462fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462fc8:
    // 0x462fc8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x462fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_462fcc:
    // 0x462fcc: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x462fccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_462fd0:
    // 0x462fd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x462fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_462fd4:
    // 0x462fd4: 0x40f809  jalr        $v0
label_462fd8:
    if (ctx->pc == 0x462FD8u) {
        ctx->pc = 0x462FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FD4u;
        // 0x462fd8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FDCu;
        goto label_462fdc;
    }
    ctx->pc = 0x462FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462FDCu);
        ctx->pc = 0x462FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FD4u;
        // 0x462fd8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462FD4u, 0x462FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462FDCu;
label_462fdc:
    // 0x462fdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462fe0:
    // 0x462fe0: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x462fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_462fe4:
    // 0x462fe4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_462fe8:
    if (ctx->pc == 0x462FE8u) {
        ctx->pc = 0x462FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FE4u;
        // 0x462fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FECu;
        goto label_462fec;
    }
    ctx->pc = 0x462FE4u;
    {
        const bool branch_taken_0x462fe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x462FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FE4u;
        // 0x462fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462fe4) {
            ctx->pc = 0x463024u;
            goto label_463024;
        }
    }
    ctx->pc = 0x462FECu;
label_462fec:
    // 0x462fec: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x462fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_462ff0:
    // 0x462ff0: 0xc116efa  jal         func_45BBE8
label_462ff4:
    if (ctx->pc == 0x462FF4u) {
        ctx->pc = 0x462FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FF0u;
        // 0x462ff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FF8u;
        goto label_462ff8;
    }
    ctx->pc = 0x462FF0u;
    SET_GPR_U32(ctx, 31, 0x462FF8u);
    ctx->pc = 0x462FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462FF0u;
    // 0x462ff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x462FF0u, 0x462FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462FF8u;
label_462ff8:
    // 0x462ff8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x462ff8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ffc:
    // 0x462ffc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x462ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_463000:
    // 0x463000: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x463000u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_463004:
    // 0x463004: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_463008:
    if (ctx->pc == 0x463008u) {
        ctx->pc = 0x463008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463004u;
        // 0x463008: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46300Cu;
        goto label_46300c;
    }
    ctx->pc = 0x463004u;
    {
        const bool branch_taken_0x463004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463004u;
        // 0x463008: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463004) {
            ctx->pc = 0x463014u;
            goto label_463014;
        }
    }
    ctx->pc = 0x46300Cu;
label_46300c:
    // 0x46300c: 0x10000005  b           . + 4 + (0x5 << 2)
label_463010:
    if (ctx->pc == 0x463010u) {
        ctx->pc = 0x463010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46300Cu;
        // 0x463010: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463014u;
        goto label_463014;
    }
    ctx->pc = 0x46300Cu;
    {
        const bool branch_taken_0x46300c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46300Cu;
        // 0x463010: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46300c) {
            ctx->pc = 0x463024u;
            goto label_463024;
        }
    }
    ctx->pc = 0x463014u;
label_463014:
    // 0x463014: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x463014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_463018:
    // 0x463018: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_46301c:
    if (ctx->pc == 0x46301Cu) {
        ctx->pc = 0x46301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463018u;
        // 0x46301c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463020u;
        goto label_463020;
    }
    ctx->pc = 0x463018u;
    {
        const bool branch_taken_0x463018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463018u;
        // 0x46301c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463018) {
            ctx->pc = 0x462FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462ff0;
        }
    }
    ctx->pc = 0x463020u;
label_463020:
    // 0x463020: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x463020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463024:
    // 0x463024: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463028:
    // 0x463028: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x463028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46302c:
    // 0x46302c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46302cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_463030:
    // 0x463030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463034:
    // 0x463034: 0x3e00008  jr          $ra
label_463038:
    if (ctx->pc == 0x463038u) {
        ctx->pc = 0x463038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463034u;
        // 0x463038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46303Cu;
        goto label_fallthrough_0x463034;
    }
    ctx->pc = 0x463034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463034u;
        // 0x463038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x463034:
    ctx->pc = 0x46303Cu;
}
