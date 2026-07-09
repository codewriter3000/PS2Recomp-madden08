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

// Function: FUN_0035bf50
// Address: 0x35bf50 - 0x35c0b4
void FUN_0035bf50_0x35bf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bf50_0x35bf50");
#endif

    switch (ctx->pc) {
        case 0x35bf50u: goto label_35bf50;
        case 0x35bf54u: goto label_35bf54;
        case 0x35bf58u: goto label_35bf58;
        case 0x35bf5cu: goto label_35bf5c;
        case 0x35bf60u: goto label_35bf60;
        case 0x35bf64u: goto label_35bf64;
        case 0x35bf68u: goto label_35bf68;
        case 0x35bf6cu: goto label_35bf6c;
        case 0x35bf70u: goto label_35bf70;
        case 0x35bf74u: goto label_35bf74;
        case 0x35bf78u: goto label_35bf78;
        case 0x35bf7cu: goto label_35bf7c;
        case 0x35bf80u: goto label_35bf80;
        case 0x35bf84u: goto label_35bf84;
        case 0x35bf88u: goto label_35bf88;
        case 0x35bf8cu: goto label_35bf8c;
        case 0x35bf90u: goto label_35bf90;
        case 0x35bf94u: goto label_35bf94;
        case 0x35bf98u: goto label_35bf98;
        case 0x35bf9cu: goto label_35bf9c;
        case 0x35bfa0u: goto label_35bfa0;
        case 0x35bfa4u: goto label_35bfa4;
        case 0x35bfa8u: goto label_35bfa8;
        case 0x35bfacu: goto label_35bfac;
        case 0x35bfb0u: goto label_35bfb0;
        case 0x35bfb4u: goto label_35bfb4;
        case 0x35bfb8u: goto label_35bfb8;
        case 0x35bfbcu: goto label_35bfbc;
        case 0x35bfc0u: goto label_35bfc0;
        case 0x35bfc4u: goto label_35bfc4;
        case 0x35bfc8u: goto label_35bfc8;
        case 0x35bfccu: goto label_35bfcc;
        case 0x35bfd0u: goto label_35bfd0;
        case 0x35bfd4u: goto label_35bfd4;
        case 0x35bfd8u: goto label_35bfd8;
        case 0x35bfdcu: goto label_35bfdc;
        case 0x35bfe0u: goto label_35bfe0;
        case 0x35bfe4u: goto label_35bfe4;
        case 0x35bfe8u: goto label_35bfe8;
        case 0x35bfecu: goto label_35bfec;
        case 0x35bff0u: goto label_35bff0;
        case 0x35bff4u: goto label_35bff4;
        case 0x35bff8u: goto label_35bff8;
        case 0x35bffcu: goto label_35bffc;
        case 0x35c000u: goto label_35c000;
        case 0x35c004u: goto label_35c004;
        case 0x35c008u: goto label_35c008;
        case 0x35c00cu: goto label_35c00c;
        case 0x35c010u: goto label_35c010;
        case 0x35c014u: goto label_35c014;
        case 0x35c018u: goto label_35c018;
        case 0x35c01cu: goto label_35c01c;
        case 0x35c020u: goto label_35c020;
        case 0x35c024u: goto label_35c024;
        case 0x35c028u: goto label_35c028;
        case 0x35c02cu: goto label_35c02c;
        case 0x35c030u: goto label_35c030;
        case 0x35c034u: goto label_35c034;
        case 0x35c038u: goto label_35c038;
        case 0x35c03cu: goto label_35c03c;
        case 0x35c040u: goto label_35c040;
        case 0x35c044u: goto label_35c044;
        case 0x35c048u: goto label_35c048;
        case 0x35c04cu: goto label_35c04c;
        case 0x35c050u: goto label_35c050;
        case 0x35c054u: goto label_35c054;
        case 0x35c058u: goto label_35c058;
        case 0x35c05cu: goto label_35c05c;
        case 0x35c060u: goto label_35c060;
        case 0x35c064u: goto label_35c064;
        case 0x35c068u: goto label_35c068;
        case 0x35c06cu: goto label_35c06c;
        case 0x35c070u: goto label_35c070;
        case 0x35c074u: goto label_35c074;
        case 0x35c078u: goto label_35c078;
        case 0x35c07cu: goto label_35c07c;
        case 0x35c080u: goto label_35c080;
        case 0x35c084u: goto label_35c084;
        case 0x35c088u: goto label_35c088;
        case 0x35c08cu: goto label_35c08c;
        case 0x35c090u: goto label_35c090;
        case 0x35c094u: goto label_35c094;
        case 0x35c098u: goto label_35c098;
        case 0x35c09cu: goto label_35c09c;
        case 0x35c0a0u: goto label_35c0a0;
        case 0x35c0a4u: goto label_35c0a4;
        case 0x35c0a8u: goto label_35c0a8;
        case 0x35c0acu: goto label_35c0ac;
        case 0x35c0b0u: goto label_35c0b0;
        default: break;
    }

    ctx->pc = 0x35bf50u;

label_35bf50:
    // 0x35bf50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35bf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35bf54:
    // 0x35bf54: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bf58:
    // 0x35bf58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35bf5c:
    // 0x35bf5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35bf60:
    // 0x35bf60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35bf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bf64:
    // 0x35bf64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35bf68:
    // 0x35bf68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35bf6c:
    // 0x35bf6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35bf70:
    // 0x35bf70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bf74:
    // 0x35bf74: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35bf78:
    // 0x35bf78: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x35bf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35bf7c:
    // 0x35bf7c: 0x8c9400ac  lw          $s4, 0xAC($a0)
    ctx->pc = 0x35bf7cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
label_35bf80:
    // 0x35bf80: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
label_35bf84:
    if (ctx->pc == 0x35BF84u) {
        ctx->pc = 0x35BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF80u;
        // 0x35bf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF88u;
        goto label_35bf88;
    }
    ctx->pc = 0x35BF80u;
    {
        const bool branch_taken_0x35bf80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF80u;
        // 0x35bf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bf80) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35BF88u;
label_35bf88:
    // 0x35bf88: 0xc0fa4cc  jal         func_3E9330
label_35bf8c:
    if (ctx->pc == 0x35BF8Cu) {
        ctx->pc = 0x35BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF88u;
        // 0x35bf8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF90u;
        goto label_35bf90;
    }
    ctx->pc = 0x35BF88u;
    SET_GPR_U32(ctx, 31, 0x35BF90u);
    ctx->pc = 0x35BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF88u;
    // 0x35bf8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9330u, 0x35BF88u, 0x35BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF90u;
label_35bf90:
    // 0x35bf90: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x35bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_35bf94:
    // 0x35bf94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35bf98:
    if (ctx->pc == 0x35BF98u) {
        ctx->pc = 0x35BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF94u;
        // 0x35bf98: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF9Cu;
        goto label_35bf9c;
    }
    ctx->pc = 0x35BF94u;
    {
        const bool branch_taken_0x35bf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bf94) {
            ctx->pc = 0x35BF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BF94u;
            // 0x35bf98: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BFACu;
            goto label_35bfac;
        }
    }
    ctx->pc = 0x35BF9Cu;
label_35bf9c:
    // 0x35bf9c: 0xc0d73b4  jal         func_35CED0
label_35bfa0:
    if (ctx->pc == 0x35BFA0u) {
        ctx->pc = 0x35BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF9Cu;
        // 0x35bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFA4u;
        goto label_35bfa4;
    }
    ctx->pc = 0x35BF9Cu;
    SET_GPR_U32(ctx, 31, 0x35BFA4u);
    ctx->pc = 0x35BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF9Cu;
    // 0x35bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CED0u, 0x35BF9Cu, 0x35BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BFA4u;
label_35bfa4:
    // 0x35bfa4: 0xae2000a8  sw          $zero, 0xA8($s1)
    ctx->pc = 0x35bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 0));
label_35bfa8:
    // 0x35bfa8: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x35bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_35bfac:
    // 0x35bfac: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_35bfb0:
    if (ctx->pc == 0x35BFB0u) {
        ctx->pc = 0x35BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFACu;
        // 0x35bfb0: 0x8e2200b8  lw          $v0, 0xB8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFB4u;
        goto label_35bfb4;
    }
    ctx->pc = 0x35BFACu;
    {
        const bool branch_taken_0x35bfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bfac) {
            ctx->pc = 0x35BFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BFACu;
            // 0x35bfb0: 0x8e2200b8  lw          $v0, 0xB8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C000u;
            goto label_35c000;
        }
    }
    ctx->pc = 0x35BFB4u;
label_35bfb4:
    // 0x35bfb4: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x35bfb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_35bfb8:
    // 0x35bfb8: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35bfb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35bfbc:
    // 0x35bfbc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_35bfc0:
    if (ctx->pc == 0x35BFC0u) {
        ctx->pc = 0x35BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFBCu;
        // 0x35bfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFC4u;
        goto label_35bfc4;
    }
    ctx->pc = 0x35BFBCu;
    {
        const bool branch_taken_0x35bfbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFBCu;
        // 0x35bfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bfbc) {
            ctx->pc = 0x35BFF8u;
            goto label_35bff8;
        }
    }
    ctx->pc = 0x35BFC4u;
label_35bfc4:
    // 0x35bfc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35bfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bfc8:
    // 0x35bfc8: 0xc117016  jal         func_45C058
label_35bfcc:
    if (ctx->pc == 0x35BFCCu) {
        ctx->pc = 0x35BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFC8u;
        // 0x35bfcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFD0u;
        goto label_35bfd0;
    }
    ctx->pc = 0x35BFC8u;
    SET_GPR_U32(ctx, 31, 0x35BFD0u);
    ctx->pc = 0x35BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BFC8u;
    // 0x35bfcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35BFC8u, 0x35BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BFD0u;
label_35bfd0:
    // 0x35bfd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35bfd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35bfd4:
    // 0x35bfd4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35bfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35bfd8:
    // 0x35bfd8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35bfdc:
    // 0x35bfdc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35bfdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35bfe0:
    // 0x35bfe0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35bfe4:
    // 0x35bfe4: 0x60f809  jalr        $v1
label_35bfe8:
    if (ctx->pc == 0x35BFE8u) {
        ctx->pc = 0x35BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFE4u;
        // 0x35bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFECu;
        goto label_35bfec;
    }
    ctx->pc = 0x35BFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BFECu);
        ctx->pc = 0x35BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFE4u;
        // 0x35bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BFE4u, 0x35BFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BFECu;
label_35bfec:
    // 0x35bfec: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x35bfecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35bff0:
    // 0x35bff0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35bff4:
    if (ctx->pc == 0x35BFF4u) {
        ctx->pc = 0x35BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFF0u;
        // 0x35bff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFF8u;
        goto label_35bff8;
    }
    ctx->pc = 0x35BFF0u;
    {
        const bool branch_taken_0x35bff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFF0u;
        // 0x35bff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bff0) {
            ctx->pc = 0x35BFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35bfc8;
        }
    }
    ctx->pc = 0x35BFF8u;
label_35bff8:
    // 0x35bff8: 0xae2000ac  sw          $zero, 0xAC($s1)
    ctx->pc = 0x35bff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 0));
label_35bffc:
    // 0x35bffc: 0x8e2200b8  lw          $v0, 0xB8($s1)
    ctx->pc = 0x35bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
label_35c000:
    // 0x35c000: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_35c004:
    if (ctx->pc == 0x35C004u) {
        ctx->pc = 0x35C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C000u;
        // 0x35c004: 0x8e3000b0  lw          $s0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C008u;
        goto label_35c008;
    }
    ctx->pc = 0x35C000u;
    {
        const bool branch_taken_0x35c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c000) {
            ctx->pc = 0x35C004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C000u;
            // 0x35c004: 0x8e3000b0  lw          $s0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C058u;
            goto label_35c058;
        }
    }
    ctx->pc = 0x35C008u;
label_35c008:
    // 0x35c008: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x35c008u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_35c00c:
    // 0x35c00c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35c00cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35c010:
    // 0x35c010: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_35c014:
    if (ctx->pc == 0x35C014u) {
        ctx->pc = 0x35C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C010u;
        // 0x35c014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C018u;
        goto label_35c018;
    }
    ctx->pc = 0x35C010u;
    {
        const bool branch_taken_0x35c010 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C010u;
        // 0x35c014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c010) {
            ctx->pc = 0x35C050u;
            goto label_35c050;
        }
    }
    ctx->pc = 0x35C018u;
label_35c018:
    // 0x35c018: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c01c:
    // 0x35c01c: 0x0  nop
    ctx->pc = 0x35c01cu;
    // NOP
label_35c020:
    // 0x35c020: 0xc117016  jal         func_45C058
label_35c024:
    if (ctx->pc == 0x35C024u) {
        ctx->pc = 0x35C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C020u;
        // 0x35c024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C028u;
        goto label_35c028;
    }
    ctx->pc = 0x35C020u;
    SET_GPR_U32(ctx, 31, 0x35C028u);
    ctx->pc = 0x35C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C020u;
    // 0x35c024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35C020u, 0x35C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C028u;
label_35c028:
    // 0x35c028: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35c028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35c02c:
    // 0x35c02c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35c02cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35c030:
    // 0x35c030: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35c034:
    // 0x35c034: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x35c034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_35c038:
    // 0x35c038: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x35c038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_35c03c:
    // 0x35c03c: 0x60f809  jalr        $v1
label_35c040:
    if (ctx->pc == 0x35C040u) {
        ctx->pc = 0x35C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C03Cu;
        // 0x35c040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C044u;
        goto label_35c044;
    }
    ctx->pc = 0x35C03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35C044u);
        ctx->pc = 0x35C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C03Cu;
        // 0x35c040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C03Cu, 0x35C044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C044u;
label_35c044:
    // 0x35c044: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x35c044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35c048:
    // 0x35c048: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35c04c:
    if (ctx->pc == 0x35C04Cu) {
        ctx->pc = 0x35C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C048u;
        // 0x35c04c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C050u;
        goto label_35c050;
    }
    ctx->pc = 0x35C048u;
    {
        const bool branch_taken_0x35c048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C048u;
        // 0x35c04c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c048) {
            ctx->pc = 0x35C020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35c020;
        }
    }
    ctx->pc = 0x35C050u;
label_35c050:
    // 0x35c050: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x35c050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
label_35c054:
    // 0x35c054: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x35c054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_35c058:
    // 0x35c058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c05c:
    // 0x35c05c: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
label_35c060:
    if (ctx->pc == 0x35C060u) {
        ctx->pc = 0x35C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C05Cu;
        // 0x35c060: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C064u;
        goto label_35c064;
    }
    ctx->pc = 0x35C05Cu;
    {
        const bool branch_taken_0x35c05c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x35c05c) {
            ctx->pc = 0x35C060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C05Cu;
            // 0x35c060: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C098u;
            goto label_35c098;
        }
    }
    ctx->pc = 0x35C064u;
label_35c064:
    // 0x35c064: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x35c064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_35c068:
    // 0x35c068: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_35c06c:
    if (ctx->pc == 0x35C06Cu) {
        ctx->pc = 0x35C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C068u;
        // 0x35c06c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C070u;
        goto label_35c070;
    }
    ctx->pc = 0x35C068u;
    {
        const bool branch_taken_0x35c068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C068u;
        // 0x35c06c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c068) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35C070u;
label_35c070:
    // 0x35c070: 0xc0fa49a  jal         func_3E9268
label_35c074:
    if (ctx->pc == 0x35C074u) {
        ctx->pc = 0x35C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C070u;
        // 0x35c074: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C078u;
        goto label_35c078;
    }
    ctx->pc = 0x35C070u;
    SET_GPR_U32(ctx, 31, 0x35C078u);
    ctx->pc = 0x35C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C070u;
    // 0x35c074: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35C070u, 0x35C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C078u;
label_35c078:
    // 0x35c078: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35c078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35c07c:
    // 0x35c07c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_35c080:
    if (ctx->pc == 0x35C080u) {
        ctx->pc = 0x35C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C07Cu;
        // 0x35c080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C084u;
        goto label_35c084;
    }
    ctx->pc = 0x35C07Cu;
    {
        const bool branch_taken_0x35c07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x35C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C07Cu;
        // 0x35c080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c07c) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35C084u;
label_35c084:
    // 0x35c084: 0xc0d70a2  jal         func_35C288
label_35c088:
    if (ctx->pc == 0x35C088u) {
        ctx->pc = 0x35C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C084u;
        // 0x35c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C08Cu;
        goto label_35c08c;
    }
    ctx->pc = 0x35C084u;
    SET_GPR_U32(ctx, 31, 0x35C08Cu);
    ctx->pc = 0x35C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C084u;
    // 0x35c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C288u, 0x35C084u, 0x35C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C08Cu;
label_35c08c:
    // 0x35c08c: 0xae3000b4  sw          $s0, 0xB4($s1)
    ctx->pc = 0x35c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 16));
label_35c090:
    // 0x35c090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c094:
    // 0x35c094: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35c094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35c098:
    // 0x35c098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35c098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35c09c:
    // 0x35c09c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35c09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35c0a0:
    // 0x35c0a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35c0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35c0a4:
    // 0x35c0a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35c0a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35c0a8:
    // 0x35c0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35c0ac:
    // 0x35c0ac: 0x3e00008  jr          $ra
label_35c0b0:
    if (ctx->pc == 0x35C0B0u) {
        ctx->pc = 0x35C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0ACu;
        // 0x35c0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C0B4u;
        goto label_fallthrough_0x35c0ac;
    }
    ctx->pc = 0x35C0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0ACu;
        // 0x35c0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35c0ac:
    ctx->pc = 0x35C0B4u;
}
