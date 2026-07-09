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

// Function: sub_00374FC0
// Address: 0x374fc0 - 0x375040
void sub_00374FC0_0x374fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374FC0_0x374fc0");
#endif

    switch (ctx->pc) {
        case 0x374fc0u: goto label_374fc0;
        case 0x374fc4u: goto label_374fc4;
        case 0x374fc8u: goto label_374fc8;
        case 0x374fccu: goto label_374fcc;
        case 0x374fd0u: goto label_374fd0;
        case 0x374fd4u: goto label_374fd4;
        case 0x374fd8u: goto label_374fd8;
        case 0x374fdcu: goto label_374fdc;
        case 0x374fe0u: goto label_374fe0;
        case 0x374fe4u: goto label_374fe4;
        case 0x374fe8u: goto label_374fe8;
        case 0x374fecu: goto label_374fec;
        case 0x374ff0u: goto label_374ff0;
        case 0x374ff4u: goto label_374ff4;
        case 0x374ff8u: goto label_374ff8;
        case 0x374ffcu: goto label_374ffc;
        case 0x375000u: goto label_375000;
        case 0x375004u: goto label_375004;
        case 0x375008u: goto label_375008;
        case 0x37500cu: goto label_37500c;
        case 0x375010u: goto label_375010;
        case 0x375014u: goto label_375014;
        case 0x375018u: goto label_375018;
        case 0x37501cu: goto label_37501c;
        case 0x375020u: goto label_375020;
        case 0x375024u: goto label_375024;
        case 0x375028u: goto label_375028;
        case 0x37502cu: goto label_37502c;
        case 0x375030u: goto label_375030;
        case 0x375034u: goto label_375034;
        case 0x375038u: goto label_375038;
        case 0x37503cu: goto label_37503c;
        default: break;
    }

    ctx->pc = 0x374fc0u;

label_374fc0:
    // 0x374fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x374fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_374fc4:
    // 0x374fc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x374fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_374fc8:
    // 0x374fc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x374fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_374fcc:
    // 0x374fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x374fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_374fd0:
    // 0x374fd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x374fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_374fd4:
    // 0x374fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_374fd8:
    // 0x374fd8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x374fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_374fdc:
    // 0x374fdc: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x374fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_374fe0:
    // 0x374fe0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_374fe4:
    if (ctx->pc == 0x374FE4u) {
        ctx->pc = 0x374FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FE0u;
        // 0x374fe4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374FE8u;
        goto label_374fe8;
    }
    ctx->pc = 0x374FE0u;
    {
        const bool branch_taken_0x374fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x374FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FE0u;
        // 0x374fe4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374fe0) {
            ctx->pc = 0x374FFCu;
            goto label_374ffc;
        }
    }
    ctx->pc = 0x374FE8u;
label_374fe8:
    // 0x374fe8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x374fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_374fec:
    // 0x374fec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x374fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_374ff0:
    // 0x374ff0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x374ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_374ff4:
    // 0x374ff4: 0x60f809  jalr        $v1
label_374ff8:
    if (ctx->pc == 0x374FF8u) {
        ctx->pc = 0x374FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FF4u;
        // 0x374ff8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374FFCu;
        goto label_374ffc;
    }
    ctx->pc = 0x374FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x374FFCu);
        ctx->pc = 0x374FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FF4u;
        // 0x374ff8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374FF4u, 0x374FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374FFCu;
label_374ffc:
    // 0x374ffc: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x374ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_375000:
    // 0x375000: 0x8e30001c  lw          $s0, 0x1C($s1)
    ctx->pc = 0x375000u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_375004:
    // 0x375004: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x375004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_375008:
    // 0x375008: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x375008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37500c:
    // 0x37500c: 0x40f809  jalr        $v0
label_375010:
    if (ctx->pc == 0x375010u) {
        ctx->pc = 0x375010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37500Cu;
        // 0x375010: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375014u;
        goto label_375014;
    }
    ctx->pc = 0x37500Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375014u);
        ctx->pc = 0x375010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37500Cu;
        // 0x375010: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37500Cu, 0x375014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375014u;
label_375014:
    // 0x375014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375018:
    // 0x375018: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x375018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37501c:
    // 0x37501c: 0xc0dd4b8  jal         func_3752E0
label_375020:
    if (ctx->pc == 0x375020u) {
        ctx->pc = 0x375020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37501Cu;
        // 0x375020: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375024u;
        goto label_375024;
    }
    ctx->pc = 0x37501Cu;
    SET_GPR_U32(ctx, 31, 0x375024u);
    ctx->pc = 0x375020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37501Cu;
    // 0x375020: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3752E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3752E0u, 0x37501Cu, 0x375024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375024u;
label_375024:
    // 0x375024: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x375024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375028:
    // 0x375028: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x375028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37502c:
    // 0x37502c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37502cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375030:
    // 0x375030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375034:
    // 0x375034: 0x3e00008  jr          $ra
label_375038:
    if (ctx->pc == 0x375038u) {
        ctx->pc = 0x375038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375034u;
        // 0x375038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37503Cu;
        goto label_37503c;
    }
    ctx->pc = 0x375034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375034u;
        // 0x375038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37503Cu;
label_37503c:
    // 0x37503c: 0x0  nop
    ctx->pc = 0x37503cu;
    // NOP
}
