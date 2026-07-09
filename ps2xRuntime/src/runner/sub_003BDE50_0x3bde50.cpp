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

// Function: sub_003BDE50
// Address: 0x3bde50 - 0x3bdff0
void sub_003BDE50_0x3bde50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BDE50_0x3bde50");
#endif

    switch (ctx->pc) {
        case 0x3bde50u: goto label_3bde50;
        case 0x3bde54u: goto label_3bde54;
        case 0x3bde58u: goto label_3bde58;
        case 0x3bde5cu: goto label_3bde5c;
        case 0x3bde60u: goto label_3bde60;
        case 0x3bde64u: goto label_3bde64;
        case 0x3bde68u: goto label_3bde68;
        case 0x3bde6cu: goto label_3bde6c;
        case 0x3bde70u: goto label_3bde70;
        case 0x3bde74u: goto label_3bde74;
        case 0x3bde78u: goto label_3bde78;
        case 0x3bde7cu: goto label_3bde7c;
        case 0x3bde80u: goto label_3bde80;
        case 0x3bde84u: goto label_3bde84;
        case 0x3bde88u: goto label_3bde88;
        case 0x3bde8cu: goto label_3bde8c;
        case 0x3bde90u: goto label_3bde90;
        case 0x3bde94u: goto label_3bde94;
        case 0x3bde98u: goto label_3bde98;
        case 0x3bde9cu: goto label_3bde9c;
        case 0x3bdea0u: goto label_3bdea0;
        case 0x3bdea4u: goto label_3bdea4;
        case 0x3bdea8u: goto label_3bdea8;
        case 0x3bdeacu: goto label_3bdeac;
        case 0x3bdeb0u: goto label_3bdeb0;
        case 0x3bdeb4u: goto label_3bdeb4;
        case 0x3bdeb8u: goto label_3bdeb8;
        case 0x3bdebcu: goto label_3bdebc;
        case 0x3bdec0u: goto label_3bdec0;
        case 0x3bdec4u: goto label_3bdec4;
        case 0x3bdec8u: goto label_3bdec8;
        case 0x3bdeccu: goto label_3bdecc;
        case 0x3bded0u: goto label_3bded0;
        case 0x3bded4u: goto label_3bded4;
        case 0x3bded8u: goto label_3bded8;
        case 0x3bdedcu: goto label_3bdedc;
        case 0x3bdee0u: goto label_3bdee0;
        case 0x3bdee4u: goto label_3bdee4;
        case 0x3bdee8u: goto label_3bdee8;
        case 0x3bdeecu: goto label_3bdeec;
        case 0x3bdef0u: goto label_3bdef0;
        case 0x3bdef4u: goto label_3bdef4;
        case 0x3bdef8u: goto label_3bdef8;
        case 0x3bdefcu: goto label_3bdefc;
        case 0x3bdf00u: goto label_3bdf00;
        case 0x3bdf04u: goto label_3bdf04;
        case 0x3bdf08u: goto label_3bdf08;
        case 0x3bdf0cu: goto label_3bdf0c;
        case 0x3bdf10u: goto label_3bdf10;
        case 0x3bdf14u: goto label_3bdf14;
        case 0x3bdf18u: goto label_3bdf18;
        case 0x3bdf1cu: goto label_3bdf1c;
        case 0x3bdf20u: goto label_3bdf20;
        case 0x3bdf24u: goto label_3bdf24;
        case 0x3bdf28u: goto label_3bdf28;
        case 0x3bdf2cu: goto label_3bdf2c;
        case 0x3bdf30u: goto label_3bdf30;
        case 0x3bdf34u: goto label_3bdf34;
        case 0x3bdf38u: goto label_3bdf38;
        case 0x3bdf3cu: goto label_3bdf3c;
        case 0x3bdf40u: goto label_3bdf40;
        case 0x3bdf44u: goto label_3bdf44;
        case 0x3bdf48u: goto label_3bdf48;
        case 0x3bdf4cu: goto label_3bdf4c;
        case 0x3bdf50u: goto label_3bdf50;
        case 0x3bdf54u: goto label_3bdf54;
        case 0x3bdf58u: goto label_3bdf58;
        case 0x3bdf5cu: goto label_3bdf5c;
        case 0x3bdf60u: goto label_3bdf60;
        case 0x3bdf64u: goto label_3bdf64;
        case 0x3bdf68u: goto label_3bdf68;
        case 0x3bdf6cu: goto label_3bdf6c;
        case 0x3bdf70u: goto label_3bdf70;
        case 0x3bdf74u: goto label_3bdf74;
        case 0x3bdf78u: goto label_3bdf78;
        case 0x3bdf7cu: goto label_3bdf7c;
        case 0x3bdf80u: goto label_3bdf80;
        case 0x3bdf84u: goto label_3bdf84;
        case 0x3bdf88u: goto label_3bdf88;
        case 0x3bdf8cu: goto label_3bdf8c;
        case 0x3bdf90u: goto label_3bdf90;
        case 0x3bdf94u: goto label_3bdf94;
        case 0x3bdf98u: goto label_3bdf98;
        case 0x3bdf9cu: goto label_3bdf9c;
        case 0x3bdfa0u: goto label_3bdfa0;
        case 0x3bdfa4u: goto label_3bdfa4;
        case 0x3bdfa8u: goto label_3bdfa8;
        case 0x3bdfacu: goto label_3bdfac;
        case 0x3bdfb0u: goto label_3bdfb0;
        case 0x3bdfb4u: goto label_3bdfb4;
        case 0x3bdfb8u: goto label_3bdfb8;
        case 0x3bdfbcu: goto label_3bdfbc;
        case 0x3bdfc0u: goto label_3bdfc0;
        case 0x3bdfc4u: goto label_3bdfc4;
        case 0x3bdfc8u: goto label_3bdfc8;
        case 0x3bdfccu: goto label_3bdfcc;
        case 0x3bdfd0u: goto label_3bdfd0;
        case 0x3bdfd4u: goto label_3bdfd4;
        case 0x3bdfd8u: goto label_3bdfd8;
        case 0x3bdfdcu: goto label_3bdfdc;
        case 0x3bdfe0u: goto label_3bdfe0;
        case 0x3bdfe4u: goto label_3bdfe4;
        case 0x3bdfe8u: goto label_3bdfe8;
        case 0x3bdfecu: goto label_3bdfec;
        default: break;
    }

    ctx->pc = 0x3bde50u;

label_3bde50:
    // 0x3bde50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bde50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bde54:
    // 0x3bde54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bde54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bde58:
    // 0x3bde58: 0xc0ff694  jal         func_3FDA50
label_3bde5c:
    if (ctx->pc == 0x3BDE5Cu) {
        ctx->pc = 0x3BDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE58u;
        // 0x3bde5c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE60u;
        goto label_3bde60;
    }
    ctx->pc = 0x3BDE58u;
    SET_GPR_U32(ctx, 31, 0x3BDE60u);
    ctx->pc = 0x3BDE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDE58u;
    // 0x3bde5c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDE58u, 0x3BDE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE60u;
label_3bde60:
    // 0x3bde60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bde64:
    // 0x3bde64: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x3bde64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_3bde68:
    // 0x3bde68: 0x3e00008  jr          $ra
label_3bde6c:
    if (ctx->pc == 0x3BDE6Cu) {
        ctx->pc = 0x3BDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE68u;
        // 0x3bde6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE70u;
        goto label_3bde70;
    }
    ctx->pc = 0x3BDE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE68u;
        // 0x3bde6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDE70u;
label_3bde70:
    // 0x3bde70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bde70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bde74:
    // 0x3bde74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bde74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bde78:
    // 0x3bde78: 0xc0ff694  jal         func_3FDA50
label_3bde7c:
    if (ctx->pc == 0x3BDE7Cu) {
        ctx->pc = 0x3BDE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE78u;
        // 0x3bde7c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE80u;
        goto label_3bde80;
    }
    ctx->pc = 0x3BDE78u;
    SET_GPR_U32(ctx, 31, 0x3BDE80u);
    ctx->pc = 0x3BDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDE78u;
    // 0x3bde7c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDE78u, 0x3BDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE80u;
label_3bde80:
    // 0x3bde80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bde84:
    // 0x3bde84: 0x3e00008  jr          $ra
label_3bde88:
    if (ctx->pc == 0x3BDE88u) {
        ctx->pc = 0x3BDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE84u;
        // 0x3bde88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE8Cu;
        goto label_3bde8c;
    }
    ctx->pc = 0x3BDE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE84u;
        // 0x3bde88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDE8Cu;
label_3bde8c:
    // 0x3bde8c: 0x0  nop
    ctx->pc = 0x3bde8cu;
    // NOP
label_3bde90:
    // 0x3bde90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bde90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bde94:
    // 0x3bde94: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bde94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bde98:
    // 0x3bde98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bde98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bde9c:
    // 0x3bde9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bde9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bdea0:
    // 0x3bdea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdea4:
    // 0x3bdea4: 0xc115ad6  jal         func_456B58
label_3bdea8:
    if (ctx->pc == 0x3BDEA8u) {
        ctx->pc = 0x3BDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEA4u;
        // 0x3bdea8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEACu;
        goto label_3bdeac;
    }
    ctx->pc = 0x3BDEA4u;
    SET_GPR_U32(ctx, 31, 0x3BDEACu);
    ctx->pc = 0x3BDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDEA4u;
    // 0x3bdea8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BDEA4u, 0x3BDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDEACu;
label_3bdeac:
    // 0x3bdeac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bdeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bdeb0:
    // 0x3bdeb0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3bdeb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3bdeb4:
    // 0x3bdeb4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3bdeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3bdeb8:
    // 0x3bdeb8: 0xa0f809  jalr        $a1
label_3bdebc:
    if (ctx->pc == 0x3BDEBCu) {
        ctx->pc = 0x3BDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEB8u;
        // 0x3bdebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEC0u;
        goto label_3bdec0;
    }
    ctx->pc = 0x3BDEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BDEC0u);
        ctx->pc = 0x3BDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEB8u;
        // 0x3bdebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEB8u, 0x3BDEC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEC0u;
label_3bdec0:
    // 0x3bdec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bdec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdec4:
    // 0x3bdec4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bdec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bdec8:
    // 0x3bdec8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdecc:
    // 0x3bdecc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bdeccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bded0:
    // 0x3bded0: 0x86050078  lh          $a1, 0x78($s0)
    ctx->pc = 0x3bded0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3bded4:
    // 0x3bded4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bded8:
    // 0x3bded8: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3bded8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3bdedc:
    // 0x3bdedc: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bdedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bdee0:
    // 0x3bdee0: 0x40f809  jalr        $v0
label_3bdee4:
    if (ctx->pc == 0x3BDEE4u) {
        ctx->pc = 0x3BDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEE0u;
        // 0x3bdee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEE8u;
        goto label_3bdee8;
    }
    ctx->pc = 0x3BDEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDEE8u);
        ctx->pc = 0x3BDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEE0u;
        // 0x3bdee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEE0u, 0x3BDEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEE8u;
label_3bdee8:
    // 0x3bdee8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdeec:
    // 0x3bdeec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdef0:
    // 0x3bdef0: 0x60f809  jalr        $v1
label_3bdef4:
    if (ctx->pc == 0x3BDEF4u) {
        ctx->pc = 0x3BDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEF0u;
        // 0x3bdef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEF8u;
        goto label_3bdef8;
    }
    ctx->pc = 0x3BDEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDEF8u);
        ctx->pc = 0x3BDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEF0u;
        // 0x3bdef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEF0u, 0x3BDEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEF8u;
label_3bdef8:
    // 0x3bdef8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bdef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdefc:
    // 0x3bdefc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bdefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdf00:
    // 0x3bdf00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bdf00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdf04:
    // 0x3bdf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdf08:
    // 0x3bdf08: 0x3e00008  jr          $ra
label_3bdf0c:
    if (ctx->pc == 0x3BDF0Cu) {
        ctx->pc = 0x3BDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF08u;
        // 0x3bdf0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF10u;
        goto label_3bdf10;
    }
    ctx->pc = 0x3BDF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF08u;
        // 0x3bdf0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDF10u;
label_3bdf10:
    // 0x3bdf10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bdf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bdf14:
    // 0x3bdf14: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3bdf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bdf18:
    // 0x3bdf18: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bdf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bdf1c:
    // 0x3bdf1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bdf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bdf20:
    // 0x3bdf20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3bdf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3bdf24:
    // 0x3bdf24: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3bdf24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf28:
    // 0x3bdf28: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3bdf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3bdf2c:
    // 0x3bdf2c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3bdf2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf30:
    // 0x3bdf30: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3bdf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3bdf34:
    // 0x3bdf34: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3bdf34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf38:
    // 0x3bdf38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdf3c:
    // 0x3bdf3c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3bdf3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf40:
    // 0x3bdf40: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bdf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bdf44:
    // 0x3bdf44: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bdf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bdf48:
    // 0x3bdf48: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3bdf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3bdf4c:
    // 0x3bdf4c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bdf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bdf50:
    // 0x3bdf50: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3bdf50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3bdf54:
    // 0x3bdf54: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdf54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdf58:
    // 0x3bdf58: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3bdf58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3bdf5c:
    // 0x3bdf5c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3bdf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3bdf60:
    // 0x3bdf60: 0xc117a02  jal         func_45E808
label_3bdf64:
    if (ctx->pc == 0x3BDF64u) {
        ctx->pc = 0x3BDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF60u;
        // 0x3bdf64: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF68u;
        goto label_3bdf68;
    }
    ctx->pc = 0x3BDF60u;
    SET_GPR_U32(ctx, 31, 0x3BDF68u);
    ctx->pc = 0x3BDF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF60u;
    // 0x3bdf64: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDF60u, 0x3BDF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF68u;
label_3bdf68:
    // 0x3bdf68: 0xc117170  jal         func_45C5C0
label_3bdf6c:
    if (ctx->pc == 0x3BDF6Cu) {
        ctx->pc = 0x3BDF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF68u;
        // 0x3bdf6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF70u;
        goto label_3bdf70;
    }
    ctx->pc = 0x3BDF68u;
    SET_GPR_U32(ctx, 31, 0x3BDF70u);
    ctx->pc = 0x3BDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF68u;
    // 0x3bdf6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDF68u, 0x3BDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF70u;
label_3bdf70:
    // 0x3bdf70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdf70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf74:
    // 0x3bdf74: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x3bdf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3bdf78:
    // 0x3bdf78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf7c:
    // 0x3bdf7c: 0xc115ce6  jal         func_457398
label_3bdf80:
    if (ctx->pc == 0x3BDF80u) {
        ctx->pc = 0x3BDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF7Cu;
        // 0x3bdf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF84u;
        goto label_3bdf84;
    }
    ctx->pc = 0x3BDF7Cu;
    SET_GPR_U32(ctx, 31, 0x3BDF84u);
    ctx->pc = 0x3BDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF7Cu;
    // 0x3bdf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDF7Cu, 0x3BDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF84u;
label_3bdf84:
    // 0x3bdf84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3bdf84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf88:
    // 0x3bdf88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3bdf88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf8c:
    // 0x3bdf8c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3bdf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf90:
    // 0x3bdf90: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3bdf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf94:
    // 0x3bdf94: 0xc0f03be  jal         func_3C0EF8
label_3bdf98:
    if (ctx->pc == 0x3BDF98u) {
        ctx->pc = 0x3BDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF94u;
        // 0x3bdf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF9Cu;
        goto label_3bdf9c;
    }
    ctx->pc = 0x3BDF94u;
    SET_GPR_U32(ctx, 31, 0x3BDF9Cu);
    ctx->pc = 0x3BDF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF94u;
    // 0x3bdf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0EF8u, 0x3BDF94u, 0x3BDF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF9Cu;
label_3bdf9c:
    // 0x3bdf9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bdf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfa0:
    // 0x3bdfa0: 0xc117a4c  jal         func_45E930
label_3bdfa4:
    if (ctx->pc == 0x3BDFA4u) {
        ctx->pc = 0x3BDFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFA0u;
        // 0x3bdfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFA8u;
        goto label_3bdfa8;
    }
    ctx->pc = 0x3BDFA0u;
    SET_GPR_U32(ctx, 31, 0x3BDFA8u);
    ctx->pc = 0x3BDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDFA0u;
    // 0x3bdfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDFA0u, 0x3BDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDFA8u;
label_3bdfa8:
    // 0x3bdfa8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdfac:
    // 0x3bdfac: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3bdfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3bdfb0:
    // 0x3bdfb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfb4:
    // 0x3bdfb4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3bdfb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3bdfb8:
    // 0x3bdfb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfbc:
    // 0x3bdfbc: 0x60f809  jalr        $v1
label_3bdfc0:
    if (ctx->pc == 0x3BDFC0u) {
        ctx->pc = 0x3BDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFBCu;
        // 0x3bdfc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFC4u;
        goto label_3bdfc4;
    }
    ctx->pc = 0x3BDFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDFC4u);
        ctx->pc = 0x3BDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFBCu;
        // 0x3bdfc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDFBCu, 0x3BDFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDFC4u;
label_3bdfc4:
    // 0x3bdfc4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3bdfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bdfc8:
    // 0x3bdfc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3bdfc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdfcc:
    // 0x3bdfcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3bdfccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdfd0:
    // 0x3bdfd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3bdfd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdfd4:
    // 0x3bdfd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3bdfd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdfd8:
    // 0x3bdfd8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3bdfd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdfdc:
    // 0x3bdfdc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3bdfdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdfe0:
    // 0x3bdfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdfe4:
    // 0x3bdfe4: 0x3e00008  jr          $ra
label_3bdfe8:
    if (ctx->pc == 0x3BDFE8u) {
        ctx->pc = 0x3BDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFE4u;
        // 0x3bdfe8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFECu;
        goto label_3bdfec;
    }
    ctx->pc = 0x3BDFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFE4u;
        // 0x3bdfe8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDFECu;
label_3bdfec:
    // 0x3bdfec: 0x0  nop
    ctx->pc = 0x3bdfecu;
    // NOP
}
