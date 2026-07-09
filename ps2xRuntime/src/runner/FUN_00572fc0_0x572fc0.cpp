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

// Function: FUN_00572fc0
// Address: 0x572fc0 - 0x573040
void FUN_00572fc0_0x572fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572fc0_0x572fc0");
#endif

    switch (ctx->pc) {
        case 0x572fc0u: goto label_572fc0;
        case 0x572fc4u: goto label_572fc4;
        case 0x572fc8u: goto label_572fc8;
        case 0x572fccu: goto label_572fcc;
        case 0x572fd0u: goto label_572fd0;
        case 0x572fd4u: goto label_572fd4;
        case 0x572fd8u: goto label_572fd8;
        case 0x572fdcu: goto label_572fdc;
        case 0x572fe0u: goto label_572fe0;
        case 0x572fe4u: goto label_572fe4;
        case 0x572fe8u: goto label_572fe8;
        case 0x572fecu: goto label_572fec;
        case 0x572ff0u: goto label_572ff0;
        case 0x572ff4u: goto label_572ff4;
        case 0x572ff8u: goto label_572ff8;
        case 0x572ffcu: goto label_572ffc;
        case 0x573000u: goto label_573000;
        case 0x573004u: goto label_573004;
        case 0x573008u: goto label_573008;
        case 0x57300cu: goto label_57300c;
        case 0x573010u: goto label_573010;
        case 0x573014u: goto label_573014;
        case 0x573018u: goto label_573018;
        case 0x57301cu: goto label_57301c;
        case 0x573020u: goto label_573020;
        case 0x573024u: goto label_573024;
        case 0x573028u: goto label_573028;
        case 0x57302cu: goto label_57302c;
        case 0x573030u: goto label_573030;
        case 0x573034u: goto label_573034;
        case 0x573038u: goto label_573038;
        case 0x57303cu: goto label_57303c;
        default: break;
    }

    ctx->pc = 0x572fc0u;

label_572fc0:
    // 0x572fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_572fc4:
    // 0x572fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x572fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_572fc8:
    // 0x572fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_572fcc:
    // 0x572fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x572fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_572fd0:
    // 0x572fd0: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x572fd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_572fd4:
    // 0x572fd4: 0x92030100  lbu         $v1, 0x100($s0)
    ctx->pc = 0x572fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 256)));
label_572fd8:
    // 0x572fd8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x572fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_572fdc:
    // 0x572fdc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_572fe0:
    if (ctx->pc == 0x572FE0u) {
        ctx->pc = 0x572FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FDCu;
        // 0x572fe0: 0xa2000100  sb          $zero, 0x100($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 256), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572FE4u;
        goto label_572fe4;
    }
    ctx->pc = 0x572FDCu;
    {
        const bool branch_taken_0x572fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572fdc) {
            ctx->pc = 0x572FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572FDCu;
            // 0x572fe0: 0xa2000100  sb          $zero, 0x100($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 256), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573030u;
            goto label_573030;
        }
    }
    ctx->pc = 0x572FE4u;
label_572fe4:
    // 0x572fe4: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x572fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_572fe8:
    // 0x572fe8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x572fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_572fec:
    // 0x572fec: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x572fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_572ff0:
    // 0x572ff0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x572ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_572ff4:
    // 0x572ff4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_572ff8:
    if (ctx->pc == 0x572FF8u) {
        ctx->pc = 0x572FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FF4u;
        // 0x572ff8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572FFCu;
        goto label_572ffc;
    }
    ctx->pc = 0x572FF4u;
    {
        const bool branch_taken_0x572ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572ff4) {
            ctx->pc = 0x572FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572FF4u;
            // 0x572ff8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573034u;
            goto label_573034;
        }
    }
    ctx->pc = 0x572FFCu;
label_572ffc:
    // 0x572ffc: 0x40f809  jalr        $v0
label_573000:
    if (ctx->pc == 0x573000u) {
        ctx->pc = 0x573000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FFCu;
        // 0x573000: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573004u;
        goto label_573004;
    }
    ctx->pc = 0x572FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x573004u);
        ctx->pc = 0x573000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FFCu;
        // 0x573000: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572FFCu, 0x573004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x573004u;
label_573004:
    // 0x573004: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_573008:
    if (ctx->pc == 0x573008u) {
        ctx->pc = 0x573008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573004u;
        // 0x573008: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x57300Cu;
        goto label_57300c;
    }
    ctx->pc = 0x573004u;
    {
        const bool branch_taken_0x573004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x573004) {
            ctx->pc = 0x573008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573004u;
            // 0x573008: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573034u;
            goto label_573034;
        }
    }
    ctx->pc = 0x57300Cu;
label_57300c:
    // 0x57300c: 0xc15cc10  jal         func_573040
label_573010:
    if (ctx->pc == 0x573010u) {
        ctx->pc = 0x573010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57300Cu;
        // 0x573010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573014u;
        goto label_573014;
    }
    ctx->pc = 0x57300Cu;
    SET_GPR_U32(ctx, 31, 0x573014u);
    ctx->pc = 0x573010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57300Cu;
    // 0x573010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573040u, 0x57300Cu, 0x573014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573014u;
label_573014:
    // 0x573014: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x573014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_573018:
    // 0x573018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x573018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57301c:
    // 0x57301c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x57301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_573020:
    // 0x573020: 0xc15cbd2  jal         func_572F48
label_573024:
    if (ctx->pc == 0x573024u) {
        ctx->pc = 0x573024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573020u;
        // 0x573024: 0xa2020101  sb          $v0, 0x101($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 257), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573028u;
        goto label_573028;
    }
    ctx->pc = 0x573020u;
    SET_GPR_U32(ctx, 31, 0x573028u);
    ctx->pc = 0x573024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573020u;
    // 0x573024: 0xa2020101  sb          $v0, 0x101($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 257), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F48u, 0x573020u, 0x573028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573028u;
label_573028:
    // 0x573028: 0x10000002  b           . + 4 + (0x2 << 2)
label_57302c:
    if (ctx->pc == 0x57302Cu) {
        ctx->pc = 0x57302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573028u;
        // 0x57302c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573030u;
        goto label_573030;
    }
    ctx->pc = 0x573028u;
    {
        const bool branch_taken_0x573028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573028u;
        // 0x57302c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573028) {
            ctx->pc = 0x573034u;
            goto label_573034;
        }
    }
    ctx->pc = 0x573030u;
label_573030:
    // 0x573030: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x573030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_573034:
    // 0x573034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_573038:
    // 0x573038: 0x3e00008  jr          $ra
label_57303c:
    if (ctx->pc == 0x57303Cu) {
        ctx->pc = 0x57303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573038u;
        // 0x57303c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573040u;
        goto label_fallthrough_0x573038;
    }
    ctx->pc = 0x573038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573038u;
        // 0x57303c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x573038:
    ctx->pc = 0x573040u;
}
