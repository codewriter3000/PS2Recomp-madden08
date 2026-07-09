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

// Function: FUN_00264ff0
// Address: 0x264ff0 - 0x265078
void FUN_00264ff0_0x264ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264ff0_0x264ff0");
#endif

    switch (ctx->pc) {
        case 0x265014u: goto label_265014;
        case 0x265024u: goto label_265024;
        case 0x265054u: goto label_265054;
        case 0x265060u: goto label_265060;
        default: break;
    }

    ctx->pc = 0x264ff0u;

    // 0x264ff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x264ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x264ff4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x264ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x264ff8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x264ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x264ffc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265000: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x265000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x265004: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x265004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x265008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26500c: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x26500Cu;
    SET_GPR_U32(ctx, 31, 0x265014u);
    ctx->pc = 0x265010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26500Cu;
    // 0x265010: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x26500Cu, 0x265014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265014u;
label_265014:
    // 0x265014: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x265014u;
    {
        const bool branch_taken_0x265014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265014u;
        // 0x265018: 0x8f82ed5c  lw          $v0, -0x12A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265014) {
            ctx->pc = 0x26502Cu;
            goto label_26502c;
        }
    }
    ctx->pc = 0x26501Cu;
    // 0x26501c: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x26501Cu;
    SET_GPR_U32(ctx, 31, 0x265024u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x26501Cu, 0x265024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265024u;
label_265024:
    // 0x265024: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x265024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265028: 0x8f82ed5c  lw          $v0, -0x12A4($gp)
    ctx->pc = 0x265028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962524)));
label_26502c:
    // 0x26502c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26502Cu;
    {
        const bool branch_taken_0x26502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26502Cu;
        // 0x265030: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26502c) {
            ctx->pc = 0x265054u;
            goto label_265054;
        }
    }
    ctx->pc = 0x265034u;
    // 0x265034: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x265034u;
    {
        const bool branch_taken_0x265034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x265038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265034u;
        // 0x265038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265034) {
            ctx->pc = 0x265058u;
            goto label_265058;
        }
    }
    ctx->pc = 0x26503Cu;
    // 0x26503c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26503cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x265040: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x265040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265044: 0x24a5a440  addiu       $a1, $a1, -0x5BC0
    ctx->pc = 0x265044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943808));
    // 0x265048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26504c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26504Cu;
    SET_GPR_U32(ctx, 31, 0x265054u);
    ctx->pc = 0x265050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26504Cu;
    // 0x265050: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26504Cu, 0x265054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265054u;
label_265054:
    // 0x265054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265058:
    // 0x265058: 0xc0998ee  jal         func_2663B8
    ctx->pc = 0x265058u;
    SET_GPR_U32(ctx, 31, 0x265060u);
    ctx->pc = 0x26505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265058u;
    // 0x26505c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2663B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2663B8u, 0x265058u, 0x265060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265060u;
label_265060:
    // 0x265060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x265060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x265064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x265064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265068: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x265068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26506c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26506cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265070: 0x3e00008  jr          $ra
    ctx->pc = 0x265070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265070u;
        // 0x265074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265078u;
}
