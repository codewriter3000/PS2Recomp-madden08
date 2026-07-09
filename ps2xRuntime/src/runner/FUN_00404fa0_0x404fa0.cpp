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

// Function: FUN_00404fa0
// Address: 0x404fa0 - 0x405010
void FUN_00404fa0_0x404fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00404fa0_0x404fa0");
#endif

    switch (ctx->pc) {
        case 0x404fa0u: goto label_404fa0;
        case 0x404fa4u: goto label_404fa4;
        case 0x404fa8u: goto label_404fa8;
        case 0x404facu: goto label_404fac;
        case 0x404fb0u: goto label_404fb0;
        case 0x404fb4u: goto label_404fb4;
        case 0x404fb8u: goto label_404fb8;
        case 0x404fbcu: goto label_404fbc;
        case 0x404fc0u: goto label_404fc0;
        case 0x404fc4u: goto label_404fc4;
        case 0x404fc8u: goto label_404fc8;
        case 0x404fccu: goto label_404fcc;
        case 0x404fd0u: goto label_404fd0;
        case 0x404fd4u: goto label_404fd4;
        case 0x404fd8u: goto label_404fd8;
        case 0x404fdcu: goto label_404fdc;
        case 0x404fe0u: goto label_404fe0;
        case 0x404fe4u: goto label_404fe4;
        case 0x404fe8u: goto label_404fe8;
        case 0x404fecu: goto label_404fec;
        case 0x404ff0u: goto label_404ff0;
        case 0x404ff4u: goto label_404ff4;
        case 0x404ff8u: goto label_404ff8;
        case 0x404ffcu: goto label_404ffc;
        case 0x405000u: goto label_405000;
        case 0x405004u: goto label_405004;
        case 0x405008u: goto label_405008;
        case 0x40500cu: goto label_40500c;
        default: break;
    }

    ctx->pc = 0x404fa0u;

label_404fa0:
    // 0x404fa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x404fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_404fa4:
    // 0x404fa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x404fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_404fa8:
    // 0x404fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x404fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_404fac:
    // 0x404fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x404facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_404fb0:
    // 0x404fb0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x404fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_404fb4:
    // 0x404fb4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_404fb8:
    if (ctx->pc == 0x404FB8u) {
        ctx->pc = 0x404FBCu;
        goto label_404fbc;
    }
    ctx->pc = 0x404FB4u;
    {
        const bool branch_taken_0x404fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x404fb4) {
            ctx->pc = 0x404FCCu;
            goto label_404fcc;
        }
    }
    ctx->pc = 0x404FBCu;
label_404fbc:
    // 0x404fbc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x404fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_404fc0:
    // 0x404fc0: 0x40f809  jalr        $v0
label_404fc4:
    if (ctx->pc == 0x404FC4u) {
        ctx->pc = 0x404FC8u;
        goto label_404fc8;
    }
    ctx->pc = 0x404FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404FC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404FC0u, 0x404FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404FC8u;
label_404fc8:
    // 0x404fc8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x404fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_404fcc:
    // 0x404fcc: 0xc101516  jal         func_405458
label_404fd0:
    if (ctx->pc == 0x404FD0u) {
        ctx->pc = 0x404FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404FCCu;
        // 0x404fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404FD4u;
        goto label_404fd4;
    }
    ctx->pc = 0x404FCCu;
    SET_GPR_U32(ctx, 31, 0x404FD4u);
    ctx->pc = 0x404FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404FCCu;
    // 0x404fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405458u, 0x404FCCu, 0x404FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404FD4u;
label_404fd4:
    // 0x404fd4: 0xc1010d6  jal         func_404358
label_404fd8:
    if (ctx->pc == 0x404FD8u) {
        ctx->pc = 0x404FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404FD4u;
        // 0x404fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404FDCu;
        goto label_404fdc;
    }
    ctx->pc = 0x404FD4u;
    SET_GPR_U32(ctx, 31, 0x404FDCu);
    ctx->pc = 0x404FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404FD4u;
    // 0x404fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404358u, 0x404FD4u, 0x404FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404FDCu;
label_404fdc:
    // 0x404fdc: 0xc101516  jal         func_405458
label_404fe0:
    if (ctx->pc == 0x404FE0u) {
        ctx->pc = 0x404FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404FDCu;
        // 0x404fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404FE4u;
        goto label_404fe4;
    }
    ctx->pc = 0x404FDCu;
    SET_GPR_U32(ctx, 31, 0x404FE4u);
    ctx->pc = 0x404FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404FDCu;
    // 0x404fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405458u, 0x404FDCu, 0x404FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404FE4u;
label_404fe4:
    // 0x404fe4: 0xc0f7c0e  jal         func_3DF038
label_404fe8:
    if (ctx->pc == 0x404FE8u) {
        ctx->pc = 0x404FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404FE4u;
        // 0x404fe8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404FECu;
        goto label_404fec;
    }
    ctx->pc = 0x404FE4u;
    SET_GPR_U32(ctx, 31, 0x404FECu);
    ctx->pc = 0x404FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404FE4u;
    // 0x404fe8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF038u, 0x404FE4u, 0x404FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404FECu;
label_404fec:
    // 0x404fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x404fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404ff0:
    // 0x404ff0: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x404ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_404ff4:
    // 0x404ff4: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x404ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_404ff8:
    // 0x404ff8: 0xc115b8a  jal         func_456E28
label_404ffc:
    if (ctx->pc == 0x404FFCu) {
        ctx->pc = 0x404FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404FF8u;
        // 0x404ffc: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x405000u;
        goto label_405000;
    }
    ctx->pc = 0x404FF8u;
    SET_GPR_U32(ctx, 31, 0x405000u);
    ctx->pc = 0x404FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404FF8u;
    // 0x404ffc: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x404FF8u, 0x405000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405000u;
label_405000:
    // 0x405000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x405000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_405004:
    // 0x405004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x405004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_405008:
    // 0x405008: 0x3e00008  jr          $ra
label_40500c:
    if (ctx->pc == 0x40500Cu) {
        ctx->pc = 0x40500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405008u;
        // 0x40500c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405010u;
        goto label_fallthrough_0x405008;
    }
    ctx->pc = 0x405008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405008u;
        // 0x40500c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x405008:
    ctx->pc = 0x405010u;
}
