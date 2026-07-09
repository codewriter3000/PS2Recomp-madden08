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

// Function: sub_00449FF0
// Address: 0x449ff0 - 0x44a140
void sub_00449FF0_0x449ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00449FF0_0x449ff0");
#endif

    switch (ctx->pc) {
        case 0x449ff0u: goto label_449ff0;
        case 0x449ff4u: goto label_449ff4;
        case 0x449ff8u: goto label_449ff8;
        case 0x449ffcu: goto label_449ffc;
        case 0x44a000u: goto label_44a000;
        case 0x44a004u: goto label_44a004;
        case 0x44a008u: goto label_44a008;
        case 0x44a00cu: goto label_44a00c;
        case 0x44a010u: goto label_44a010;
        case 0x44a014u: goto label_44a014;
        case 0x44a018u: goto label_44a018;
        case 0x44a01cu: goto label_44a01c;
        case 0x44a020u: goto label_44a020;
        case 0x44a024u: goto label_44a024;
        case 0x44a028u: goto label_44a028;
        case 0x44a02cu: goto label_44a02c;
        case 0x44a030u: goto label_44a030;
        case 0x44a034u: goto label_44a034;
        case 0x44a038u: goto label_44a038;
        case 0x44a03cu: goto label_44a03c;
        case 0x44a040u: goto label_44a040;
        case 0x44a044u: goto label_44a044;
        case 0x44a048u: goto label_44a048;
        case 0x44a04cu: goto label_44a04c;
        case 0x44a050u: goto label_44a050;
        case 0x44a054u: goto label_44a054;
        case 0x44a058u: goto label_44a058;
        case 0x44a05cu: goto label_44a05c;
        case 0x44a060u: goto label_44a060;
        case 0x44a064u: goto label_44a064;
        case 0x44a068u: goto label_44a068;
        case 0x44a06cu: goto label_44a06c;
        case 0x44a070u: goto label_44a070;
        case 0x44a074u: goto label_44a074;
        case 0x44a078u: goto label_44a078;
        case 0x44a07cu: goto label_44a07c;
        case 0x44a080u: goto label_44a080;
        case 0x44a084u: goto label_44a084;
        case 0x44a088u: goto label_44a088;
        case 0x44a08cu: goto label_44a08c;
        case 0x44a090u: goto label_44a090;
        case 0x44a094u: goto label_44a094;
        case 0x44a098u: goto label_44a098;
        case 0x44a09cu: goto label_44a09c;
        case 0x44a0a0u: goto label_44a0a0;
        case 0x44a0a4u: goto label_44a0a4;
        case 0x44a0a8u: goto label_44a0a8;
        case 0x44a0acu: goto label_44a0ac;
        case 0x44a0b0u: goto label_44a0b0;
        case 0x44a0b4u: goto label_44a0b4;
        case 0x44a0b8u: goto label_44a0b8;
        case 0x44a0bcu: goto label_44a0bc;
        case 0x44a0c0u: goto label_44a0c0;
        case 0x44a0c4u: goto label_44a0c4;
        case 0x44a0c8u: goto label_44a0c8;
        case 0x44a0ccu: goto label_44a0cc;
        case 0x44a0d0u: goto label_44a0d0;
        case 0x44a0d4u: goto label_44a0d4;
        case 0x44a0d8u: goto label_44a0d8;
        case 0x44a0dcu: goto label_44a0dc;
        case 0x44a0e0u: goto label_44a0e0;
        case 0x44a0e4u: goto label_44a0e4;
        case 0x44a0e8u: goto label_44a0e8;
        case 0x44a0ecu: goto label_44a0ec;
        case 0x44a0f0u: goto label_44a0f0;
        case 0x44a0f4u: goto label_44a0f4;
        case 0x44a0f8u: goto label_44a0f8;
        case 0x44a0fcu: goto label_44a0fc;
        case 0x44a100u: goto label_44a100;
        case 0x44a104u: goto label_44a104;
        case 0x44a108u: goto label_44a108;
        case 0x44a10cu: goto label_44a10c;
        case 0x44a110u: goto label_44a110;
        case 0x44a114u: goto label_44a114;
        case 0x44a118u: goto label_44a118;
        case 0x44a11cu: goto label_44a11c;
        case 0x44a120u: goto label_44a120;
        case 0x44a124u: goto label_44a124;
        case 0x44a128u: goto label_44a128;
        case 0x44a12cu: goto label_44a12c;
        case 0x44a130u: goto label_44a130;
        case 0x44a134u: goto label_44a134;
        case 0x44a138u: goto label_44a138;
        case 0x44a13cu: goto label_44a13c;
        default: break;
    }

    ctx->pc = 0x449ff0u;

label_449ff0:
    // 0x449ff0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x449ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_449ff4:
    // 0x449ff4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x449ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_449ff8:
    // 0x449ff8: 0x2442fe40  addiu       $v0, $v0, -0x1C0
    ctx->pc = 0x449ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966848));
label_449ffc:
    // 0x449ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a000:
    // 0x44a000: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44a000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44a004:
    // 0x44a004: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44a008:
    if (ctx->pc == 0x44A008u) {
        ctx->pc = 0x44A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A004u;
        // 0x44a008: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A00Cu;
        goto label_44a00c;
    }
    ctx->pc = 0x44A004u;
    {
        const bool branch_taken_0x44a004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A004u;
        // 0x44a008: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44a004) {
            ctx->pc = 0x44A014u;
            goto label_44a014;
        }
    }
    ctx->pc = 0x44A00Cu;
label_44a00c:
    // 0x44a00c: 0xc1f203e  jal         func_7C80F8
label_44a010:
    if (ctx->pc == 0x44A010u) {
        ctx->pc = 0x44A014u;
        goto label_44a014;
    }
    ctx->pc = 0x44A00Cu;
    SET_GPR_U32(ctx, 31, 0x44A014u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44A00Cu, 0x44A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A014u;
label_44a014:
    // 0x44a014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a018:
    // 0x44a018: 0x3e00008  jr          $ra
label_44a01c:
    if (ctx->pc == 0x44A01Cu) {
        ctx->pc = 0x44A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A018u;
        // 0x44a01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A020u;
        goto label_44a020;
    }
    ctx->pc = 0x44A018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A018u;
        // 0x44a01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A020u;
label_44a020:
    // 0x44a020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44a024:
    // 0x44a024: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a028:
    // 0x44a028: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44a028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_44a02c:
    // 0x44a02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a030:
    // 0x44a030: 0xc1d1d30  jal         func_7474C0
label_44a034:
    if (ctx->pc == 0x44A034u) {
        ctx->pc = 0x44A038u;
        goto label_44a038;
    }
    ctx->pc = 0x44A030u;
    SET_GPR_U32(ctx, 31, 0x44A038u);
    ctx->pc = 0x7474C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474C0u, 0x44A030u, 0x44A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A038u;
label_44a038:
    // 0x44a038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a03c:
    // 0x44a03c: 0x3e00008  jr          $ra
label_44a040:
    if (ctx->pc == 0x44A040u) {
        ctx->pc = 0x44A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A03Cu;
        // 0x44a040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A044u;
        goto label_44a044;
    }
    ctx->pc = 0x44A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A03Cu;
        // 0x44a040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A044u;
label_44a044:
    // 0x44a044: 0x0  nop
    ctx->pc = 0x44a044u;
    // NOP
label_44a048:
    // 0x44a048: 0x278210c8  addiu       $v0, $gp, 0x10C8
    ctx->pc = 0x44a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4296));
label_44a04c:
    // 0x44a04c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x44a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_44a050:
    // 0x44a050: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x44a050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_44a054:
    // 0x44a054: 0x3e00008  jr          $ra
label_44a058:
    if (ctx->pc == 0x44A058u) {
        ctx->pc = 0x44A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A054u;
        // 0x44a058: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A05Cu;
        goto label_44a05c;
    }
    ctx->pc = 0x44A054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A054u;
        // 0x44a058: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A05Cu;
label_44a05c:
    // 0x44a05c: 0x0  nop
    ctx->pc = 0x44a05cu;
    // NOP
label_44a060:
    // 0x44a060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44a064:
    // 0x44a064: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a068:
    // 0x44a068: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44a068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_44a06c:
    // 0x44a06c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a070:
    // 0x44a070: 0xc1d1d2c  jal         func_7474B0
label_44a074:
    if (ctx->pc == 0x44A074u) {
        ctx->pc = 0x44A078u;
        goto label_44a078;
    }
    ctx->pc = 0x44A070u;
    SET_GPR_U32(ctx, 31, 0x44A078u);
    ctx->pc = 0x7474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474B0u, 0x44A070u, 0x44A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A078u;
label_44a078:
    // 0x44a078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a07c:
    // 0x44a07c: 0x3e00008  jr          $ra
label_44a080:
    if (ctx->pc == 0x44A080u) {
        ctx->pc = 0x44A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A07Cu;
        // 0x44a080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A084u;
        goto label_44a084;
    }
    ctx->pc = 0x44A07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A07Cu;
        // 0x44a080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A084u;
label_44a084:
    // 0x44a084: 0x0  nop
    ctx->pc = 0x44a084u;
    // NOP
label_44a088:
    // 0x44a088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44a08c:
    // 0x44a08c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a08cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a090:
    // 0x44a090: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44a090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_44a094:
    // 0x44a094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a098:
    // 0x44a098: 0xc1d1d2e  jal         func_7474B8
label_44a09c:
    if (ctx->pc == 0x44A09Cu) {
        ctx->pc = 0x44A0A0u;
        goto label_44a0a0;
    }
    ctx->pc = 0x44A098u;
    SET_GPR_U32(ctx, 31, 0x44A0A0u);
    ctx->pc = 0x7474B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474B8u, 0x44A098u, 0x44A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A0A0u;
label_44a0a0:
    // 0x44a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a0a4:
    // 0x44a0a4: 0x3e00008  jr          $ra
label_44a0a8:
    if (ctx->pc == 0x44A0A8u) {
        ctx->pc = 0x44A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0A4u;
        // 0x44a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0ACu;
        goto label_44a0ac;
    }
    ctx->pc = 0x44A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0A4u;
        // 0x44a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A0ACu;
label_44a0ac:
    // 0x44a0ac: 0x0  nop
    ctx->pc = 0x44a0acu;
    // NOP
label_44a0b0:
    // 0x44a0b0: 0x3e00008  jr          $ra
label_44a0b4:
    if (ctx->pc == 0x44A0B4u) {
        ctx->pc = 0x44A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0B0u;
        // 0x44a0b4: 0x8f8232b0  lw          $v0, 0x32B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0B8u;
        goto label_44a0b8;
    }
    ctx->pc = 0x44A0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0B0u;
        // 0x44a0b4: 0x8f8232b0  lw          $v0, 0x32B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12976)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A0B8u;
label_44a0b8:
    // 0x44a0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44a0bc:
    // 0x44a0bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a0c0:
    // 0x44a0c0: 0xc115ad6  jal         func_456B58
label_44a0c4:
    if (ctx->pc == 0x44A0C4u) {
        ctx->pc = 0x44A0C8u;
        goto label_44a0c8;
    }
    ctx->pc = 0x44A0C0u;
    SET_GPR_U32(ctx, 31, 0x44A0C8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44A0C0u, 0x44A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A0C8u;
label_44a0c8:
    // 0x44a0c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44a0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44a0cc:
    // 0x44a0cc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44a0ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44a0d0:
    // 0x44a0d0: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44a0d4:
    // 0x44a0d4: 0xa0f809  jalr        $a1
label_44a0d8:
    if (ctx->pc == 0x44A0D8u) {
        ctx->pc = 0x44A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0D4u;
        // 0x44a0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0DCu;
        goto label_44a0dc;
    }
    ctx->pc = 0x44A0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44A0DCu);
        ctx->pc = 0x44A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0D4u;
        // 0x44a0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0D4u, 0x44A0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A0DCu;
label_44a0dc:
    // 0x44a0dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44a0e0:
    // 0x44a0e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a0e4:
    // 0x44a0e4: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x44a0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_44a0e8:
    // 0x44a0e8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44a0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44a0ec:
    // 0x44a0ec: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x44a0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44a0f0:
    // 0x44a0f0: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x44a0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44a0f4:
    // 0x44a0f4: 0xe0f809  jalr        $a3
label_44a0f8:
    if (ctx->pc == 0x44A0F8u) {
        ctx->pc = 0x44A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0F4u;
        // 0x44a0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0FCu;
        goto label_44a0fc;
    }
    ctx->pc = 0x44A0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44A0FCu);
        ctx->pc = 0x44A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0F4u;
        // 0x44a0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0F4u, 0x44A0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A0FCu;
label_44a0fc:
    // 0x44a0fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44a0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44a100:
    // 0x44a100: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x44a100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44a104:
    // 0x44a104: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44a104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44a108:
    // 0x44a108: 0xa0f809  jalr        $a1
label_44a10c:
    if (ctx->pc == 0x44A10Cu) {
        ctx->pc = 0x44A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A108u;
        // 0x44a10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A110u;
        goto label_44a110;
    }
    ctx->pc = 0x44A108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44A110u);
        ctx->pc = 0x44A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A108u;
        // 0x44a10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A108u, 0x44A110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A110u;
label_44a110:
    // 0x44a110: 0xc194906  jal         func_652418
label_44a114:
    if (ctx->pc == 0x44A114u) {
        ctx->pc = 0x44A118u;
        goto label_44a118;
    }
    ctx->pc = 0x44A110u;
    SET_GPR_U32(ctx, 31, 0x44A118u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x44A110u, 0x44A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A118u;
label_44a118:
    // 0x44a118: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44a11c:
    if (ctx->pc == 0x44A11Cu) {
        ctx->pc = 0x44A120u;
        goto label_44a120;
    }
    ctx->pc = 0x44A118u;
    {
        const bool branch_taken_0x44a118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44a118) {
            ctx->pc = 0x44A128u;
            goto label_44a128;
        }
    }
    ctx->pc = 0x44A120u;
label_44a120:
    // 0x44a120: 0xc114136  jal         func_4504D8
label_44a124:
    if (ctx->pc == 0x44A124u) {
        ctx->pc = 0x44A128u;
        goto label_44a128;
    }
    ctx->pc = 0x44A120u;
    SET_GPR_U32(ctx, 31, 0x44A128u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x44A120u, 0x44A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A128u;
label_44a128:
    // 0x44a128: 0xc114c6e  jal         func_4531B8
label_44a12c:
    if (ctx->pc == 0x44A12Cu) {
        ctx->pc = 0x44A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A128u;
        // 0x44a12c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A130u;
        goto label_44a130;
    }
    ctx->pc = 0x44A128u;
    SET_GPR_U32(ctx, 31, 0x44A130u);
    ctx->pc = 0x44A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A128u;
    // 0x44a12c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x44A128u, 0x44A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A130u;
label_44a130:
    // 0x44a130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a134:
    // 0x44a134: 0x3e00008  jr          $ra
label_44a138:
    if (ctx->pc == 0x44A138u) {
        ctx->pc = 0x44A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A134u;
        // 0x44a138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A13Cu;
        goto label_44a13c;
    }
    ctx->pc = 0x44A134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A134u;
        // 0x44a138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A13Cu;
label_44a13c:
    // 0x44a13c: 0x0  nop
    ctx->pc = 0x44a13cu;
    // NOP
}
