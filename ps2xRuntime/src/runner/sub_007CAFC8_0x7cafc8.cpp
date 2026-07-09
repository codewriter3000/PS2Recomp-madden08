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

// Function: sub_007CAFC8
// Address: 0x7cafc8 - 0x7cb038
void sub_007CAFC8_0x7cafc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAFC8_0x7cafc8");
#endif

    switch (ctx->pc) {
        case 0x7cafd8u: goto label_7cafd8;
        case 0x7caffcu: goto label_7caffc;
        case 0x7cb004u: goto label_7cb004;
        case 0x7cb020u: goto label_7cb020;
        case 0x7cb028u: goto label_7cb028;
        default: break;
    }

    ctx->pc = 0x7cafc8u;

    // 0x7cafc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cafc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cafcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cafccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cafd0: 0xc1f2bf0  jal         func_7CAFC0
    ctx->pc = 0x7CAFD0u;
    SET_GPR_U32(ctx, 31, 0x7CAFD8u);
    ctx->pc = 0x7CAFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAFC0u, 0x7CAFD0u, 0x7CAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAFD8u;
label_7cafd8:
    // 0x7cafd8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cafd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7cafdc: 0x8f851d18  lw          $a1, 0x1D18($gp)
    ctx->pc = 0x7cafdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7cafe0: 0x246387a0  addiu       $v1, $v1, -0x7860
    ctx->pc = 0x7cafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936480));
    // 0x7cafe4: 0x24041011  addiu       $a0, $zero, 0x1011
    ctx->pc = 0x7cafe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x7cafe8: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x7cafe8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9587B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9587B4u, _value); } while (0);
    // 0x7cafec: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CAFECu;
    {
        const bool branch_taken_0x7cafec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x7CAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAFECu;
        // 0x7caff0: 0xac600018  sw          $zero, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cafec) {
            ctx->pc = 0x7CB00Cu;
            goto label_7cb00c;
        }
    }
    ctx->pc = 0x7CAFF4u;
    // 0x7caff4: 0xc1f28da  jal         func_7CA368
    ctx->pc = 0x7CAFF4u;
    SET_GPR_U32(ctx, 31, 0x7CAFFCu);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CAFF4u, 0x7CAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAFFCu;
label_7caffc:
    // 0x7caffc: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CAFFCu;
    SET_GPR_U32(ctx, 31, 0x7CB004u);
    ctx->pc = 0x7CB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAFFCu;
    // 0x7cb000: 0x24041008  addiu       $a0, $zero, 0x1008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CAFFCu, 0x7CB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB004u;
label_7cb004:
    // 0x7cb004: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7CB004u;
    {
        const bool branch_taken_0x7cb004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB004u;
        // 0x7cb008: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb004) {
            ctx->pc = 0x7CB02Cu;
            goto label_7cb02c;
        }
    }
    ctx->pc = 0x7CB00Cu;
label_7cb00c:
    // 0x7cb00c: 0x24021006  addiu       $v0, $zero, 0x1006
    ctx->pc = 0x7cb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    // 0x7cb010: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CB010u;
    {
        const bool branch_taken_0x7cb010 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB010u;
        // 0x7cb014: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb010) {
            ctx->pc = 0x7CB02Cu;
            goto label_7cb02c;
        }
    }
    ctx->pc = 0x7CB018u;
    // 0x7cb018: 0xc1f28da  jal         func_7CA368
    ctx->pc = 0x7CB018u;
    SET_GPR_U32(ctx, 31, 0x7CB020u);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CB018u, 0x7CB020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB020u;
label_7cb020:
    // 0x7cb020: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CB020u;
    SET_GPR_U32(ctx, 31, 0x7CB028u);
    ctx->pc = 0x7CB024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB020u;
    // 0x7cb024: 0x24041008  addiu       $a0, $zero, 0x1008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB020u, 0x7CB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB028u;
label_7cb028:
    // 0x7cb028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cb028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cb02c:
    // 0x7cb02c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CB02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB02Cu;
        // 0x7cb030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB034u;
    // 0x7cb034: 0x0  nop
    ctx->pc = 0x7cb034u;
    // NOP
}
