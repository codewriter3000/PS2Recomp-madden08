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

// Function: sub_0038BF88
// Address: 0x38bf88 - 0x38c0e8
void sub_0038BF88_0x38bf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038BF88_0x38bf88");
#endif

    switch (ctx->pc) {
        case 0x38bf88u: goto label_38bf88;
        case 0x38bf8cu: goto label_38bf8c;
        case 0x38bf90u: goto label_38bf90;
        case 0x38bf94u: goto label_38bf94;
        case 0x38bf98u: goto label_38bf98;
        case 0x38bf9cu: goto label_38bf9c;
        case 0x38bfa0u: goto label_38bfa0;
        case 0x38bfa4u: goto label_38bfa4;
        case 0x38bfa8u: goto label_38bfa8;
        case 0x38bfacu: goto label_38bfac;
        case 0x38bfb0u: goto label_38bfb0;
        case 0x38bfb4u: goto label_38bfb4;
        case 0x38bfb8u: goto label_38bfb8;
        case 0x38bfbcu: goto label_38bfbc;
        case 0x38bfc0u: goto label_38bfc0;
        case 0x38bfc4u: goto label_38bfc4;
        case 0x38bfc8u: goto label_38bfc8;
        case 0x38bfccu: goto label_38bfcc;
        case 0x38bfd0u: goto label_38bfd0;
        case 0x38bfd4u: goto label_38bfd4;
        case 0x38bfd8u: goto label_38bfd8;
        case 0x38bfdcu: goto label_38bfdc;
        case 0x38bfe0u: goto label_38bfe0;
        case 0x38bfe4u: goto label_38bfe4;
        case 0x38bfe8u: goto label_38bfe8;
        case 0x38bfecu: goto label_38bfec;
        case 0x38bff0u: goto label_38bff0;
        case 0x38bff4u: goto label_38bff4;
        case 0x38bff8u: goto label_38bff8;
        case 0x38bffcu: goto label_38bffc;
        case 0x38c000u: goto label_38c000;
        case 0x38c004u: goto label_38c004;
        case 0x38c008u: goto label_38c008;
        case 0x38c00cu: goto label_38c00c;
        case 0x38c010u: goto label_38c010;
        case 0x38c014u: goto label_38c014;
        case 0x38c018u: goto label_38c018;
        case 0x38c01cu: goto label_38c01c;
        case 0x38c020u: goto label_38c020;
        case 0x38c024u: goto label_38c024;
        case 0x38c028u: goto label_38c028;
        case 0x38c02cu: goto label_38c02c;
        case 0x38c030u: goto label_38c030;
        case 0x38c034u: goto label_38c034;
        case 0x38c038u: goto label_38c038;
        case 0x38c03cu: goto label_38c03c;
        case 0x38c040u: goto label_38c040;
        case 0x38c044u: goto label_38c044;
        case 0x38c048u: goto label_38c048;
        case 0x38c04cu: goto label_38c04c;
        case 0x38c050u: goto label_38c050;
        case 0x38c054u: goto label_38c054;
        case 0x38c058u: goto label_38c058;
        case 0x38c05cu: goto label_38c05c;
        case 0x38c060u: goto label_38c060;
        case 0x38c064u: goto label_38c064;
        case 0x38c068u: goto label_38c068;
        case 0x38c06cu: goto label_38c06c;
        case 0x38c070u: goto label_38c070;
        case 0x38c074u: goto label_38c074;
        case 0x38c078u: goto label_38c078;
        case 0x38c07cu: goto label_38c07c;
        case 0x38c080u: goto label_38c080;
        case 0x38c084u: goto label_38c084;
        case 0x38c088u: goto label_38c088;
        case 0x38c08cu: goto label_38c08c;
        case 0x38c090u: goto label_38c090;
        case 0x38c094u: goto label_38c094;
        case 0x38c098u: goto label_38c098;
        case 0x38c09cu: goto label_38c09c;
        case 0x38c0a0u: goto label_38c0a0;
        case 0x38c0a4u: goto label_38c0a4;
        case 0x38c0a8u: goto label_38c0a8;
        case 0x38c0acu: goto label_38c0ac;
        case 0x38c0b0u: goto label_38c0b0;
        case 0x38c0b4u: goto label_38c0b4;
        case 0x38c0b8u: goto label_38c0b8;
        case 0x38c0bcu: goto label_38c0bc;
        case 0x38c0c0u: goto label_38c0c0;
        case 0x38c0c4u: goto label_38c0c4;
        case 0x38c0c8u: goto label_38c0c8;
        case 0x38c0ccu: goto label_38c0cc;
        case 0x38c0d0u: goto label_38c0d0;
        case 0x38c0d4u: goto label_38c0d4;
        case 0x38c0d8u: goto label_38c0d8;
        case 0x38c0dcu: goto label_38c0dc;
        case 0x38c0e0u: goto label_38c0e0;
        case 0x38c0e4u: goto label_38c0e4;
        default: break;
    }

    ctx->pc = 0x38bf88u;

label_38bf88:
    // 0x38bf88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38bf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38bf8c:
    // 0x38bf8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38bf90:
    // 0x38bf90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38bf94:
    // 0x38bf94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38bf94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38bf98:
    // 0x38bf98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bf9c:
    // 0x38bf9c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x38bf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38bfa0:
    // 0x38bfa0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_38bfa4:
    if (ctx->pc == 0x38BFA4u) {
        ctx->pc = 0x38BFA8u;
        goto label_38bfa8;
    }
    ctx->pc = 0x38BFA0u;
    {
        const bool branch_taken_0x38bfa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38bfa0) {
            ctx->pc = 0x38BFBCu;
            goto label_38bfbc;
        }
    }
    ctx->pc = 0x38BFA8u;
label_38bfa8:
    // 0x38bfa8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38bfac:
    // 0x38bfac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38bfacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38bfb0:
    // 0x38bfb0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38bfb4:
    // 0x38bfb4: 0x60f809  jalr        $v1
label_38bfb8:
    if (ctx->pc == 0x38BFB8u) {
        ctx->pc = 0x38BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFB4u;
        // 0x38bfb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BFBCu;
        goto label_38bfbc;
    }
    ctx->pc = 0x38BFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38BFBCu);
        ctx->pc = 0x38BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFB4u;
        // 0x38bfb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BFB4u, 0x38BFBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BFBCu;
label_38bfbc:
    // 0x38bfbc: 0xc115ad6  jal         func_456B58
label_38bfc0:
    if (ctx->pc == 0x38BFC0u) {
        ctx->pc = 0x38BFC4u;
        goto label_38bfc4;
    }
    ctx->pc = 0x38BFBCu;
    SET_GPR_U32(ctx, 31, 0x38BFC4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38BFBCu, 0x38BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BFC4u;
label_38bfc4:
    // 0x38bfc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38bfc8:
    // 0x38bfc8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38bfc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38bfcc:
    // 0x38bfcc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38bfccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38bfd0:
    // 0x38bfd0: 0xa0f809  jalr        $a1
label_38bfd4:
    if (ctx->pc == 0x38BFD4u) {
        ctx->pc = 0x38BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFD0u;
        // 0x38bfd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BFD8u;
        goto label_38bfd8;
    }
    ctx->pc = 0x38BFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38BFD8u);
        ctx->pc = 0x38BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFD0u;
        // 0x38bfd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BFD0u, 0x38BFD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BFD8u;
label_38bfd8:
    // 0x38bfd8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38bfdc:
    // 0x38bfdc: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x38bfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38bfe0:
    // 0x38bfe0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38bfe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38bfe4:
    // 0x38bfe4: 0x8c6600ac  lw          $a2, 0xAC($v1)
    ctx->pc = 0x38bfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38bfe8:
    // 0x38bfe8: 0xc0f809  jalr        $a2
label_38bfec:
    if (ctx->pc == 0x38BFECu) {
        ctx->pc = 0x38BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFE8u;
        // 0x38bfec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BFF0u;
        goto label_38bff0;
    }
    ctx->pc = 0x38BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38BFF0u);
        ctx->pc = 0x38BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFE8u;
        // 0x38bfec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BFE8u, 0x38BFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BFF0u;
label_38bff0:
    // 0x38bff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38bff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bff4:
    // 0x38bff4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38bff8:
    // 0x38bff8: 0xc115d5a  jal         func_457568
label_38bffc:
    if (ctx->pc == 0x38BFFCu) {
        ctx->pc = 0x38BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BFF8u;
        // 0x38bffc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C000u;
        goto label_38c000;
    }
    ctx->pc = 0x38BFF8u;
    SET_GPR_U32(ctx, 31, 0x38C000u);
    ctx->pc = 0x38BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BFF8u;
    // 0x38bffc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38BFF8u, 0x38C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C000u;
label_38c000:
    // 0x38c000: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38c000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38c004:
    // 0x38c004: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c008:
    // 0x38c008: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c00c:
    // 0x38c00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c010:
    // 0x38c010: 0x3e00008  jr          $ra
label_38c014:
    if (ctx->pc == 0x38C014u) {
        ctx->pc = 0x38C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C010u;
        // 0x38c014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C018u;
        goto label_38c018;
    }
    ctx->pc = 0x38C010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C010u;
        // 0x38c014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C018u;
label_38c018:
    // 0x38c018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c01c:
    // 0x38c01c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c020:
    // 0x38c020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c024:
    // 0x38c024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c028:
    // 0x38c028: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38c028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c02c:
    // 0x38c02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c030:
    // 0x38c030: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c034:
    // 0x38c034: 0xc115d5a  jal         func_457568
label_38c038:
    if (ctx->pc == 0x38C038u) {
        ctx->pc = 0x38C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C034u;
        // 0x38c038: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C03Cu;
        goto label_38c03c;
    }
    ctx->pc = 0x38C034u;
    SET_GPR_U32(ctx, 31, 0x38C03Cu);
    ctx->pc = 0x38C038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C034u;
    // 0x38c038: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C034u, 0x38C03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C03Cu;
label_38c03c:
    // 0x38c03c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x38c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_38c040:
    // 0x38c040: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38c044:
    if (ctx->pc == 0x38C044u) {
        ctx->pc = 0x38C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C040u;
        // 0x38c044: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C048u;
        goto label_38c048;
    }
    ctx->pc = 0x38C040u;
    {
        const bool branch_taken_0x38c040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C040u;
        // 0x38c044: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c040) {
            ctx->pc = 0x38C068u;
            goto label_38c068;
        }
    }
    ctx->pc = 0x38C048u;
label_38c048:
    // 0x38c048: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c04c:
    // 0x38c04c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c04cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c050:
    // 0x38c050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c054:
    // 0x38c054: 0x24a50c08  addiu       $a1, $a1, 0xC08
    ctx->pc = 0x38c054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3080));
label_38c058:
    // 0x38c058: 0xc0e3cea  jal         func_38F3A8
label_38c05c:
    if (ctx->pc == 0x38C05Cu) {
        ctx->pc = 0x38C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C058u;
        // 0x38c05c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C060u;
        goto label_38c060;
    }
    ctx->pc = 0x38C058u;
    SET_GPR_U32(ctx, 31, 0x38C060u);
    ctx->pc = 0x38C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C058u;
    // 0x38c05c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C058u, 0x38C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C060u;
label_38c060:
    // 0x38c060: 0x10000012  b           . + 4 + (0x12 << 2)
label_38c064:
    if (ctx->pc == 0x38C064u) {
        ctx->pc = 0x38C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C060u;
        // 0x38c064: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C068u;
        goto label_38c068;
    }
    ctx->pc = 0x38C060u;
    {
        const bool branch_taken_0x38c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C060u;
        // 0x38c064: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c060) {
            ctx->pc = 0x38C0ACu;
            goto label_38c0ac;
        }
    }
    ctx->pc = 0x38C068u;
label_38c068:
    // 0x38c068: 0xc115ad6  jal         func_456B58
label_38c06c:
    if (ctx->pc == 0x38C06Cu) {
        ctx->pc = 0x38C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C068u;
        // 0x38c06c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C070u;
        goto label_38c070;
    }
    ctx->pc = 0x38C068u;
    SET_GPR_U32(ctx, 31, 0x38C070u);
    ctx->pc = 0x38C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C068u;
    // 0x38c06c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38C068u, 0x38C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C070u;
label_38c070:
    // 0x38c070: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x38c070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38c074:
    // 0x38c074: 0x26100708  addiu       $s0, $s0, 0x708
    ctx->pc = 0x38c074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_38c078:
    // 0x38c078: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x38c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38c07c:
    // 0x38c07c: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x38c07cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_38c080:
    // 0x38c080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x38c080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c084:
    // 0x38c084: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x38c084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_38c088:
    // 0x38c088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38c088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c08c:
    // 0x38c08c: 0x60f809  jalr        $v1
label_38c090:
    if (ctx->pc == 0x38C090u) {
        ctx->pc = 0x38C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C08Cu;
        // 0x38c090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C094u;
        goto label_38c094;
    }
    ctx->pc = 0x38C08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C094u);
        ctx->pc = 0x38C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C08Cu;
        // 0x38c090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C08Cu, 0x38C094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C094u;
label_38c094:
    // 0x38c094: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c098:
    // 0x38c098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c09c:
    // 0x38c09c: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x38c09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_38c0a0:
    // 0x38c0a0: 0xc0e3cea  jal         func_38F3A8
label_38c0a4:
    if (ctx->pc == 0x38C0A4u) {
        ctx->pc = 0x38C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0A0u;
        // 0x38c0a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0A8u;
        goto label_38c0a8;
    }
    ctx->pc = 0x38C0A0u;
    SET_GPR_U32(ctx, 31, 0x38C0A8u);
    ctx->pc = 0x38C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C0A0u;
    // 0x38c0a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C0A0u, 0x38C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C0A8u;
label_38c0a8:
    // 0x38c0a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c0ac:
    // 0x38c0ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c0b0:
    // 0x38c0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c0b4:
    // 0x38c0b4: 0x3e00008  jr          $ra
label_38c0b8:
    if (ctx->pc == 0x38C0B8u) {
        ctx->pc = 0x38C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0B4u;
        // 0x38c0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0BCu;
        goto label_38c0bc;
    }
    ctx->pc = 0x38C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0B4u;
        // 0x38c0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C0BCu;
label_38c0bc:
    // 0x38c0bc: 0x0  nop
    ctx->pc = 0x38c0bcu;
    // NOP
label_38c0c0:
    // 0x38c0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38c0c4:
    // 0x38c0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c0c8:
    // 0x38c0c8: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x38c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_38c0cc:
    // 0x38c0cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_38c0d0:
    if (ctx->pc == 0x38C0D0u) {
        ctx->pc = 0x38C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0CCu;
        // 0x38c0d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0D4u;
        goto label_38c0d4;
    }
    ctx->pc = 0x38C0CCu;
    {
        const bool branch_taken_0x38c0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0CCu;
        // 0x38c0d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c0cc) {
            ctx->pc = 0x38C0E0u;
            goto label_38c0e0;
        }
    }
    ctx->pc = 0x38C0D4u;
label_38c0d4:
    // 0x38c0d4: 0xc0e303a  jal         func_38C0E8
label_38c0d8:
    if (ctx->pc == 0x38C0D8u) {
        ctx->pc = 0x38C0DCu;
        goto label_38c0dc;
    }
    ctx->pc = 0x38C0D4u;
    SET_GPR_U32(ctx, 31, 0x38C0DCu);
    ctx->pc = 0x38C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C0E8u, 0x38C0D4u, 0x38C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C0DCu;
label_38c0dc:
    // 0x38c0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c0e0:
    // 0x38c0e0: 0x3e00008  jr          $ra
label_38c0e4:
    if (ctx->pc == 0x38C0E4u) {
        ctx->pc = 0x38C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0E0u;
        // 0x38c0e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0E8u;
        goto label_fallthrough_0x38c0e0;
    }
    ctx->pc = 0x38C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0E0u;
        // 0x38c0e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38c0e0:
    ctx->pc = 0x38C0E8u;
}
