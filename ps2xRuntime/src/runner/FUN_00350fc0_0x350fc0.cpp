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

// Function: FUN_00350fc0
// Address: 0x350fc0 - 0x351070
void FUN_00350fc0_0x350fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350fc0_0x350fc0");
#endif

    switch (ctx->pc) {
        case 0x350fc0u: goto label_350fc0;
        case 0x350fc4u: goto label_350fc4;
        case 0x350fc8u: goto label_350fc8;
        case 0x350fccu: goto label_350fcc;
        case 0x350fd0u: goto label_350fd0;
        case 0x350fd4u: goto label_350fd4;
        case 0x350fd8u: goto label_350fd8;
        case 0x350fdcu: goto label_350fdc;
        case 0x350fe0u: goto label_350fe0;
        case 0x350fe4u: goto label_350fe4;
        case 0x350fe8u: goto label_350fe8;
        case 0x350fecu: goto label_350fec;
        case 0x350ff0u: goto label_350ff0;
        case 0x350ff4u: goto label_350ff4;
        case 0x350ff8u: goto label_350ff8;
        case 0x350ffcu: goto label_350ffc;
        case 0x351000u: goto label_351000;
        case 0x351004u: goto label_351004;
        case 0x351008u: goto label_351008;
        case 0x35100cu: goto label_35100c;
        case 0x351010u: goto label_351010;
        case 0x351014u: goto label_351014;
        case 0x351018u: goto label_351018;
        case 0x35101cu: goto label_35101c;
        case 0x351020u: goto label_351020;
        case 0x351024u: goto label_351024;
        case 0x351028u: goto label_351028;
        case 0x35102cu: goto label_35102c;
        case 0x351030u: goto label_351030;
        case 0x351034u: goto label_351034;
        case 0x351038u: goto label_351038;
        case 0x35103cu: goto label_35103c;
        case 0x351040u: goto label_351040;
        case 0x351044u: goto label_351044;
        case 0x351048u: goto label_351048;
        case 0x35104cu: goto label_35104c;
        case 0x351050u: goto label_351050;
        case 0x351054u: goto label_351054;
        case 0x351058u: goto label_351058;
        case 0x35105cu: goto label_35105c;
        case 0x351060u: goto label_351060;
        case 0x351064u: goto label_351064;
        case 0x351068u: goto label_351068;
        case 0x35106cu: goto label_35106c;
        default: break;
    }

    ctx->pc = 0x350fc0u;

label_350fc0:
    // 0x350fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x350fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_350fc4:
    // 0x350fc4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x350fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_350fc8:
    // 0x350fc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x350fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_350fcc:
    // 0x350fcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x350fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350fd0:
    // 0x350fd0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x350fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_350fd4:
    // 0x350fd4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x350fd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_350fd8:
    // 0x350fd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x350fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_350fdc:
    // 0x350fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x350fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_350fe0:
    // 0x350fe0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x350fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_350fe4:
    // 0x350fe4: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x350fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_350fe8:
    // 0x350fe8: 0x1a400018  blez        $s2, . + 4 + (0x18 << 2)
label_350fec:
    if (ctx->pc == 0x350FECu) {
        ctx->pc = 0x350FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FE8u;
        // 0x350fec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350FF0u;
        goto label_350ff0;
    }
    ctx->pc = 0x350FE8u;
    {
        const bool branch_taken_0x350fe8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x350FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FE8u;
        // 0x350fec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350fe8) {
            ctx->pc = 0x35104Cu;
            goto label_35104c;
        }
    }
    ctx->pc = 0x350FF0u;
label_350ff0:
    // 0x350ff0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_350ff4:
    // 0x350ff4: 0x0  nop
    ctx->pc = 0x350ff4u;
    // NOP
label_350ff8:
    // 0x350ff8: 0xc116efa  jal         func_45BBE8
label_350ffc:
    if (ctx->pc == 0x350FFCu) {
        ctx->pc = 0x350FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FF8u;
        // 0x350ffc: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351000u;
        goto label_351000;
    }
    ctx->pc = 0x350FF8u;
    SET_GPR_U32(ctx, 31, 0x351000u);
    ctx->pc = 0x350FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350FF8u;
    // 0x350ffc: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x350FF8u, 0x351000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351000u;
label_351000:
    // 0x351000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351004:
    // 0x351004: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x351004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_351008:
    // 0x351008: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x351008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35100c:
    // 0x35100c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35100cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_351010:
    // 0x351010: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x351010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_351014:
    // 0x351014: 0x40f809  jalr        $v0
label_351018:
    if (ctx->pc == 0x351018u) {
        ctx->pc = 0x351018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351014u;
        // 0x351018: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35101Cu;
        goto label_35101c;
    }
    ctx->pc = 0x351014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35101Cu);
        ctx->pc = 0x351018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351014u;
        // 0x351018: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351014u, 0x35101Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35101Cu;
label_35101c:
    // 0x35101c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35101cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_351020:
    // 0x351020: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x351020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_351024:
    // 0x351024: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x351024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_351028:
    // 0x351028: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x351028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35102c:
    // 0x35102c: 0xc0f809  jalr        $a2
label_351030:
    if (ctx->pc == 0x351030u) {
        ctx->pc = 0x351030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35102Cu;
        // 0x351030: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351034u;
        goto label_351034;
    }
    ctx->pc = 0x35102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x351034u);
        ctx->pc = 0x351030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35102Cu;
        // 0x351030: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35102Cu, 0x351034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351034u;
label_351034:
    // 0x351034: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_351038:
    if (ctx->pc == 0x351038u) {
        ctx->pc = 0x351038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351034u;
        // 0x351038: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35103Cu;
        goto label_35103c;
    }
    ctx->pc = 0x351034u;
    {
        const bool branch_taken_0x351034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351034u;
        // 0x351038: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351034) {
            ctx->pc = 0x351050u;
            goto label_351050;
        }
    }
    ctx->pc = 0x35103Cu;
label_35103c:
    // 0x35103c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x35103cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_351040:
    // 0x351040: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x351040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_351044:
    // 0x351044: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_351048:
    if (ctx->pc == 0x351048u) {
        ctx->pc = 0x351048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351044u;
        // 0x351048: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35104Cu;
        goto label_35104c;
    }
    ctx->pc = 0x351044u;
    {
        const bool branch_taken_0x351044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x351048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351044u;
        // 0x351048: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351044) {
            ctx->pc = 0x350FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350ff8;
        }
    }
    ctx->pc = 0x35104Cu;
label_35104c:
    // 0x35104c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35104cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351050:
    // 0x351050: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x351050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_351054:
    // 0x351054: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x351054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_351058:
    // 0x351058: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x351058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35105c:
    // 0x35105c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35105cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_351060:
    // 0x351060: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x351060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_351064:
    // 0x351064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x351064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_351068:
    // 0x351068: 0x3e00008  jr          $ra
label_35106c:
    if (ctx->pc == 0x35106Cu) {
        ctx->pc = 0x35106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351068u;
        // 0x35106c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351070u;
        goto label_fallthrough_0x351068;
    }
    ctx->pc = 0x351068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351068u;
        // 0x35106c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x351068:
    ctx->pc = 0x351070u;
}
