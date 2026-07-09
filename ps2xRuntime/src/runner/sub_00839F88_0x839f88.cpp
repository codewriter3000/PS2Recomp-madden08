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

// Function: sub_00839F88
// Address: 0x839f88 - 0x83a248
void sub_00839F88_0x839f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839F88_0x839f88");
#endif

    switch (ctx->pc) {
        case 0x839f88u: goto label_839f88;
        case 0x839f8cu: goto label_839f8c;
        case 0x839f90u: goto label_839f90;
        case 0x839f94u: goto label_839f94;
        case 0x839f98u: goto label_839f98;
        case 0x839f9cu: goto label_839f9c;
        case 0x839fa0u: goto label_839fa0;
        case 0x839fa4u: goto label_839fa4;
        case 0x839fa8u: goto label_839fa8;
        case 0x839facu: goto label_839fac;
        case 0x839fb0u: goto label_839fb0;
        case 0x839fb4u: goto label_839fb4;
        case 0x839fb8u: goto label_839fb8;
        case 0x839fbcu: goto label_839fbc;
        case 0x839fc0u: goto label_839fc0;
        case 0x839fc4u: goto label_839fc4;
        case 0x839fc8u: goto label_839fc8;
        case 0x839fccu: goto label_839fcc;
        case 0x839fd0u: goto label_839fd0;
        case 0x839fd4u: goto label_839fd4;
        case 0x839fd8u: goto label_839fd8;
        case 0x839fdcu: goto label_839fdc;
        case 0x839fe0u: goto label_839fe0;
        case 0x839fe4u: goto label_839fe4;
        case 0x839fe8u: goto label_839fe8;
        case 0x839fecu: goto label_839fec;
        case 0x839ff0u: goto label_839ff0;
        case 0x839ff4u: goto label_839ff4;
        case 0x839ff8u: goto label_839ff8;
        case 0x839ffcu: goto label_839ffc;
        case 0x83a000u: goto label_83a000;
        case 0x83a004u: goto label_83a004;
        case 0x83a008u: goto label_83a008;
        case 0x83a00cu: goto label_83a00c;
        case 0x83a010u: goto label_83a010;
        case 0x83a014u: goto label_83a014;
        case 0x83a018u: goto label_83a018;
        case 0x83a01cu: goto label_83a01c;
        case 0x83a020u: goto label_83a020;
        case 0x83a024u: goto label_83a024;
        case 0x83a028u: goto label_83a028;
        case 0x83a02cu: goto label_83a02c;
        case 0x83a030u: goto label_83a030;
        case 0x83a034u: goto label_83a034;
        case 0x83a038u: goto label_83a038;
        case 0x83a03cu: goto label_83a03c;
        case 0x83a040u: goto label_83a040;
        case 0x83a044u: goto label_83a044;
        case 0x83a048u: goto label_83a048;
        case 0x83a04cu: goto label_83a04c;
        case 0x83a050u: goto label_83a050;
        case 0x83a054u: goto label_83a054;
        case 0x83a058u: goto label_83a058;
        case 0x83a05cu: goto label_83a05c;
        case 0x83a060u: goto label_83a060;
        case 0x83a064u: goto label_83a064;
        case 0x83a068u: goto label_83a068;
        case 0x83a06cu: goto label_83a06c;
        case 0x83a070u: goto label_83a070;
        case 0x83a074u: goto label_83a074;
        case 0x83a078u: goto label_83a078;
        case 0x83a07cu: goto label_83a07c;
        case 0x83a080u: goto label_83a080;
        case 0x83a084u: goto label_83a084;
        case 0x83a088u: goto label_83a088;
        case 0x83a08cu: goto label_83a08c;
        case 0x83a090u: goto label_83a090;
        case 0x83a094u: goto label_83a094;
        case 0x83a098u: goto label_83a098;
        case 0x83a09cu: goto label_83a09c;
        case 0x83a0a0u: goto label_83a0a0;
        case 0x83a0a4u: goto label_83a0a4;
        case 0x83a0a8u: goto label_83a0a8;
        case 0x83a0acu: goto label_83a0ac;
        case 0x83a0b0u: goto label_83a0b0;
        case 0x83a0b4u: goto label_83a0b4;
        case 0x83a0b8u: goto label_83a0b8;
        case 0x83a0bcu: goto label_83a0bc;
        case 0x83a0c0u: goto label_83a0c0;
        case 0x83a0c4u: goto label_83a0c4;
        case 0x83a0c8u: goto label_83a0c8;
        case 0x83a0ccu: goto label_83a0cc;
        case 0x83a0d0u: goto label_83a0d0;
        case 0x83a0d4u: goto label_83a0d4;
        case 0x83a0d8u: goto label_83a0d8;
        case 0x83a0dcu: goto label_83a0dc;
        case 0x83a0e0u: goto label_83a0e0;
        case 0x83a0e4u: goto label_83a0e4;
        case 0x83a0e8u: goto label_83a0e8;
        case 0x83a0ecu: goto label_83a0ec;
        case 0x83a0f0u: goto label_83a0f0;
        case 0x83a0f4u: goto label_83a0f4;
        case 0x83a0f8u: goto label_83a0f8;
        case 0x83a0fcu: goto label_83a0fc;
        case 0x83a100u: goto label_83a100;
        case 0x83a104u: goto label_83a104;
        case 0x83a108u: goto label_83a108;
        case 0x83a10cu: goto label_83a10c;
        case 0x83a110u: goto label_83a110;
        case 0x83a114u: goto label_83a114;
        case 0x83a118u: goto label_83a118;
        case 0x83a11cu: goto label_83a11c;
        case 0x83a120u: goto label_83a120;
        case 0x83a124u: goto label_83a124;
        case 0x83a128u: goto label_83a128;
        case 0x83a12cu: goto label_83a12c;
        case 0x83a130u: goto label_83a130;
        case 0x83a134u: goto label_83a134;
        case 0x83a138u: goto label_83a138;
        case 0x83a13cu: goto label_83a13c;
        case 0x83a140u: goto label_83a140;
        case 0x83a144u: goto label_83a144;
        case 0x83a148u: goto label_83a148;
        case 0x83a14cu: goto label_83a14c;
        case 0x83a150u: goto label_83a150;
        case 0x83a154u: goto label_83a154;
        case 0x83a158u: goto label_83a158;
        case 0x83a15cu: goto label_83a15c;
        case 0x83a160u: goto label_83a160;
        case 0x83a164u: goto label_83a164;
        case 0x83a168u: goto label_83a168;
        case 0x83a16cu: goto label_83a16c;
        case 0x83a170u: goto label_83a170;
        case 0x83a174u: goto label_83a174;
        case 0x83a178u: goto label_83a178;
        case 0x83a17cu: goto label_83a17c;
        case 0x83a180u: goto label_83a180;
        case 0x83a184u: goto label_83a184;
        case 0x83a188u: goto label_83a188;
        case 0x83a18cu: goto label_83a18c;
        case 0x83a190u: goto label_83a190;
        case 0x83a194u: goto label_83a194;
        case 0x83a198u: goto label_83a198;
        case 0x83a19cu: goto label_83a19c;
        case 0x83a1a0u: goto label_83a1a0;
        case 0x83a1a4u: goto label_83a1a4;
        case 0x83a1a8u: goto label_83a1a8;
        case 0x83a1acu: goto label_83a1ac;
        case 0x83a1b0u: goto label_83a1b0;
        case 0x83a1b4u: goto label_83a1b4;
        case 0x83a1b8u: goto label_83a1b8;
        case 0x83a1bcu: goto label_83a1bc;
        case 0x83a1c0u: goto label_83a1c0;
        case 0x83a1c4u: goto label_83a1c4;
        case 0x83a1c8u: goto label_83a1c8;
        case 0x83a1ccu: goto label_83a1cc;
        case 0x83a1d0u: goto label_83a1d0;
        case 0x83a1d4u: goto label_83a1d4;
        case 0x83a1d8u: goto label_83a1d8;
        case 0x83a1dcu: goto label_83a1dc;
        case 0x83a1e0u: goto label_83a1e0;
        case 0x83a1e4u: goto label_83a1e4;
        case 0x83a1e8u: goto label_83a1e8;
        case 0x83a1ecu: goto label_83a1ec;
        case 0x83a1f0u: goto label_83a1f0;
        case 0x83a1f4u: goto label_83a1f4;
        case 0x83a1f8u: goto label_83a1f8;
        case 0x83a1fcu: goto label_83a1fc;
        case 0x83a200u: goto label_83a200;
        case 0x83a204u: goto label_83a204;
        case 0x83a208u: goto label_83a208;
        case 0x83a20cu: goto label_83a20c;
        case 0x83a210u: goto label_83a210;
        case 0x83a214u: goto label_83a214;
        case 0x83a218u: goto label_83a218;
        case 0x83a21cu: goto label_83a21c;
        case 0x83a220u: goto label_83a220;
        case 0x83a224u: goto label_83a224;
        case 0x83a228u: goto label_83a228;
        case 0x83a22cu: goto label_83a22c;
        case 0x83a230u: goto label_83a230;
        case 0x83a234u: goto label_83a234;
        case 0x83a238u: goto label_83a238;
        case 0x83a23cu: goto label_83a23c;
        case 0x83a240u: goto label_83a240;
        case 0x83a244u: goto label_83a244;
        default: break;
    }

    ctx->pc = 0x839f88u;

label_839f88:
    // 0x839f88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x839f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_839f8c:
    // 0x839f8c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x839f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_839f90:
    // 0x839f90: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x839f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_839f94:
    // 0x839f94: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x839f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_839f98:
    // 0x839f98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x839f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_839f9c:
    // 0x839f9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x839f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_839fa0:
    // 0x839fa0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x839fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_839fa4:
    // 0x839fa4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x839fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_839fa8:
    // 0x839fa8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x839fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_839fac:
    // 0x839fac: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x839facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_839fb0:
    // 0x839fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x839fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_839fb4:
    // 0x839fb4: 0xc1e47c2  jal         func_791F08
label_839fb8:
    if (ctx->pc == 0x839FB8u) {
        ctx->pc = 0x839FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FB4u;
        // 0x839fb8: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839FBCu;
        goto label_839fbc;
    }
    ctx->pc = 0x839FB4u;
    SET_GPR_U32(ctx, 31, 0x839FBCu);
    ctx->pc = 0x839FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839FB4u;
    // 0x839fb8: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x839FB4u, 0x839FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839FBCu;
label_839fbc:
    // 0x839fbc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x839fbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_839fc0:
    // 0x839fc0: 0x6a00023  bltz        $s5, . + 4 + (0x23 << 2)
label_839fc4:
    if (ctx->pc == 0x839FC4u) {
        ctx->pc = 0x839FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FC0u;
        // 0x839fc4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839FC8u;
        goto label_839fc8;
    }
    ctx->pc = 0x839FC0u;
    {
        const bool branch_taken_0x839fc0 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x839FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FC0u;
        // 0x839fc4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839fc0) {
            ctx->pc = 0x83A050u;
            goto label_83a050;
        }
    }
    ctx->pc = 0x839FC8u;
label_839fc8:
    // 0x839fc8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x839fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_839fcc:
    // 0x839fcc: 0x245e01f8  addiu       $fp, $v0, 0x1F8
    ctx->pc = 0x839fccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_839fd0:
    // 0x839fd0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x839fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_839fd4:
    // 0x839fd4: 0x10000019  b           . + 4 + (0x19 << 2)
label_839fd8:
    if (ctx->pc == 0x839FD8u) {
        ctx->pc = 0x839FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FD4u;
        // 0x839fd8: 0x24170090  addiu       $s7, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839FDCu;
        goto label_839fdc;
    }
    ctx->pc = 0x839FD4u;
    {
        const bool branch_taken_0x839fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FD4u;
        // 0x839fd8: 0x24170090  addiu       $s7, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839fd4) {
            ctx->pc = 0x83A03Cu;
            goto label_83a03c;
        }
    }
    ctx->pc = 0x839FDCu;
label_839fdc:
    // 0x839fdc: 0x0  nop
    ctx->pc = 0x839fdcu;
    // NOP
label_839fe0:
    // 0x839fe0: 0x8fc401d4  lw          $a0, 0x1D4($fp)
    ctx->pc = 0x839fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 468)));
label_839fe4:
    // 0x839fe4: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x839fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_839fe8:
    // 0x839fe8: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x839fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_839fec:
    // 0x839fec: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x839fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_839ff0:
    // 0x839ff0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_839ff4:
    if (ctx->pc == 0x839FF4u) {
        ctx->pc = 0x839FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FF0u;
        // 0x839ff4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839FF8u;
        goto label_839ff8;
    }
    ctx->pc = 0x839FF0u;
    {
        const bool branch_taken_0x839ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839FF0u;
        // 0x839ff4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839ff0) {
            ctx->pc = 0x83A03Cu;
            goto label_83a03c;
        }
    }
    ctx->pc = 0x839FF8u;
label_839ff8:
    // 0x839ff8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x839ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_839ffc:
    // 0x839ffc: 0x24130090  addiu       $s3, $zero, 0x90
    ctx->pc = 0x839ffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_83a000:
    // 0x83a000: 0x245401f8  addiu       $s4, $v0, 0x1F8
    ctx->pc = 0x83a000u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_83a004:
    // 0x83a004: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x83a004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_83a008:
    // 0x83a008: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x83a008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_83a00c:
    // 0x83a00c: 0x0  nop
    ctx->pc = 0x83a00cu;
    // NOP
label_83a010:
    // 0x83a010: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83a010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_83a014:
    // 0x83a014: 0x8e8301d4  lw          $v1, 0x1D4($s4)
    ctx->pc = 0x83a014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 468)));
label_83a018:
    // 0x83a018: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x83a018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_83a01c:
    // 0x83a01c: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x83a01cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_83a020:
    // 0x83a020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83a024:
    // 0x83a024: 0xc1e423c  jal         func_7908F0
label_83a028:
    if (ctx->pc == 0x83A028u) {
        ctx->pc = 0x83A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A024u;
        // 0x83a028: 0xa056005f  sb          $s6, 0x5F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A02Cu;
        goto label_83a02c;
    }
    ctx->pc = 0x83A024u;
    SET_GPR_U32(ctx, 31, 0x83A02Cu);
    ctx->pc = 0x83A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A024u;
    // 0x83a028: 0xa056005f  sb          $s6, 0x5F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7908F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7908F0u, 0x83A024u, 0x83A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A02Cu;
label_83a02c:
    // 0x83a02c: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x83a02cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_83a030:
    // 0x83a030: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x83a030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83a034:
    // 0x83a034: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_83a038:
    if (ctx->pc == 0x83A038u) {
        ctx->pc = 0x83A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A034u;
        // 0x83a038: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A03Cu;
        goto label_83a03c;
    }
    ctx->pc = 0x83A034u;
    {
        const bool branch_taken_0x83a034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83a034) {
            ctx->pc = 0x83A038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A034u;
            // 0x83a038: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a010;
        }
    }
    ctx->pc = 0x83A03Cu;
label_83a03c:
    // 0x83a03c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x83a03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_83a040:
    // 0x83a040: 0xc1e4eac  jal         func_793AB0
label_83a044:
    if (ctx->pc == 0x83A044u) {
        ctx->pc = 0x83A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A040u;
        // 0x83a044: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A048u;
        goto label_83a048;
    }
    ctx->pc = 0x83A040u;
    SET_GPR_U32(ctx, 31, 0x83A048u);
    ctx->pc = 0x83A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A040u;
    // 0x83a044: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83A040u, 0x83A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A048u;
label_83a048:
    // 0x83a048: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_83a04c:
    if (ctx->pc == 0x83A04Cu) {
        ctx->pc = 0x83A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A048u;
        // 0x83a04c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A050u;
        goto label_83a050;
    }
    ctx->pc = 0x83A048u;
    {
        const bool branch_taken_0x83a048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A048u;
        // 0x83a04c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a048) {
            ctx->pc = 0x839FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839fe0;
        }
    }
    ctx->pc = 0x83A050u;
label_83a050:
    // 0x83a050: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x83a050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_83a054:
    // 0x83a054: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83a054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_83a058:
    // 0x83a058: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83a058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_83a05c:
    // 0x83a05c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83a05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_83a060:
    // 0x83a060: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83a060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_83a064:
    // 0x83a064: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83a064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_83a068:
    // 0x83a068: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83a068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83a06c:
    // 0x83a06c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83a06cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83a070:
    // 0x83a070: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83a070u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83a074:
    // 0x83a074: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83a074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a078:
    // 0x83a078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_83a07c:
    // 0x83a07c: 0x3e00008  jr          $ra
label_83a080:
    if (ctx->pc == 0x83A080u) {
        ctx->pc = 0x83A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A07Cu;
        // 0x83a080: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A084u;
        goto label_83a084;
    }
    ctx->pc = 0x83A07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A07Cu;
        // 0x83a080: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A084u;
label_83a084:
    // 0x83a084: 0x0  nop
    ctx->pc = 0x83a084u;
    // NOP
label_83a088:
    // 0x83a088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83a08c:
    // 0x83a08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83a090:
    // 0x83a090: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x83a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_83a094:
    // 0x83a094: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x83a094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83a098:
    // 0x83a098: 0xc1e26cc  jal         func_789B30
label_83a09c:
    if (ctx->pc == 0x83A09Cu) {
        ctx->pc = 0x83A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A098u;
        // 0x83a09c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0A0u;
        goto label_83a0a0;
    }
    ctx->pc = 0x83A098u;
    SET_GPR_U32(ctx, 31, 0x83A0A0u);
    ctx->pc = 0x83A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A098u;
    // 0x83a09c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A098u, 0x83A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0A0u;
label_83a0a0:
    // 0x83a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83a0a4:
    // 0x83a0a4: 0x3e00008  jr          $ra
label_83a0a8:
    if (ctx->pc == 0x83A0A8u) {
        ctx->pc = 0x83A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0A4u;
        // 0x83a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0ACu;
        goto label_83a0ac;
    }
    ctx->pc = 0x83A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0A4u;
        // 0x83a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A0ACu;
label_83a0ac:
    // 0x83a0ac: 0x0  nop
    ctx->pc = 0x83a0acu;
    // NOP
label_83a0b0:
    // 0x83a0b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_83a0b4:
    // 0x83a0b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83a0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_83a0b8:
    // 0x83a0b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_83a0bc:
    // 0x83a0bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83a0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83a0c0:
    // 0x83a0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83a0c4:
    // 0x83a0c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83a0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83a0c8:
    // 0x83a0c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_83a0cc:
    // 0x83a0cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83a0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a0d0:
    // 0x83a0d0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x83a0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83a0d4:
    // 0x83a0d4: 0xc1e26cc  jal         func_789B30
label_83a0d8:
    if (ctx->pc == 0x83A0D8u) {
        ctx->pc = 0x83A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0D4u;
        // 0x83a0d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0DCu;
        goto label_83a0dc;
    }
    ctx->pc = 0x83A0D4u;
    SET_GPR_U32(ctx, 31, 0x83A0DCu);
    ctx->pc = 0x83A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0D4u;
    // 0x83a0d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A0D4u, 0x83A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0DCu;
label_83a0dc:
    // 0x83a0dc: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x83a0dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_83a0e0:
    // 0x83a0e0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_83a0e4:
    if (ctx->pc == 0x83A0E4u) {
        ctx->pc = 0x83A0E8u;
        goto label_83a0e8;
    }
    ctx->pc = 0x83A0E0u;
    {
        const bool branch_taken_0x83a0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83a0e0) {
            ctx->pc = 0x83A0FCu;
            goto label_83a0fc;
        }
    }
    ctx->pc = 0x83A0E8u;
label_83a0e8:
    // 0x83a0e8: 0xc1e27bc  jal         func_789EF0
label_83a0ec:
    if (ctx->pc == 0x83A0ECu) {
        ctx->pc = 0x83A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0E8u;
        // 0x83a0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0F0u;
        goto label_83a0f0;
    }
    ctx->pc = 0x83A0E8u;
    SET_GPR_U32(ctx, 31, 0x83A0F0u);
    ctx->pc = 0x83A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0E8u;
    // 0x83a0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EF0u, 0x83A0E8u, 0x83A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0F0u;
label_83a0f0:
    // 0x83a0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83a0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83a0f4:
    // 0x83a0f4: 0xc1e2862  jal         func_78A188
label_83a0f8:
    if (ctx->pc == 0x83A0F8u) {
        ctx->pc = 0x83A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0F4u;
        // 0x83a0f8: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0FCu;
        goto label_83a0fc;
    }
    ctx->pc = 0x83A0F4u;
    SET_GPR_U32(ctx, 31, 0x83A0FCu);
    ctx->pc = 0x83A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0F4u;
    // 0x83a0f8: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A188u, 0x83A0F4u, 0x83A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0FCu;
label_83a0fc:
    // 0x83a0fc: 0xc1e27bc  jal         func_789EF0
label_83a100:
    if (ctx->pc == 0x83A100u) {
        ctx->pc = 0x83A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0FCu;
        // 0x83a100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A104u;
        goto label_83a104;
    }
    ctx->pc = 0x83A0FCu;
    SET_GPR_U32(ctx, 31, 0x83A104u);
    ctx->pc = 0x83A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0FCu;
    // 0x83a100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EF0u, 0x83A0FCu, 0x83A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A104u;
label_83a104:
    // 0x83a104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83a104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83a108:
    // 0x83a108: 0xc1e2834  jal         func_78A0D0
label_83a10c:
    if (ctx->pc == 0x83A10Cu) {
        ctx->pc = 0x83A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A108u;
        // 0x83a10c: 0x26450014  addiu       $a1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A110u;
        goto label_83a110;
    }
    ctx->pc = 0x83A108u;
    SET_GPR_U32(ctx, 31, 0x83A110u);
    ctx->pc = 0x83A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A108u;
    // 0x83a10c: 0x26450014  addiu       $a1, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0D0u, 0x83A108u, 0x83A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A110u;
label_83a110:
    // 0x83a110: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83a110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_83a114:
    // 0x83a114: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83a114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a118:
    // 0x83a118: 0x8c674364  lw          $a3, 0x4364($v1)
    ctx->pc = 0x83a118u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17252)));
label_83a11c:
    // 0x83a11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83a11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a120:
    // 0x83a120: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x83a120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83a124:
    // 0x83a124: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x83a124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_83a128:
    // 0x83a128: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x83a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_83a12c:
    // 0x83a12c: 0x60f809  jalr        $v1
label_83a130:
    if (ctx->pc == 0x83A130u) {
        ctx->pc = 0x83A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A12Cu;
        // 0x83a130: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A134u;
        goto label_83a134;
    }
    ctx->pc = 0x83A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x83A134u);
        ctx->pc = 0x83A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A12Cu;
        // 0x83a130: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A12Cu, 0x83A134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83A134u;
label_83a134:
    // 0x83a134: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83a134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83a138:
    // 0x83a138: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83a138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a13c:
    // 0x83a13c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83a13cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83a140:
    // 0x83a140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83a144:
    // 0x83a144: 0x3e00008  jr          $ra
label_83a148:
    if (ctx->pc == 0x83A148u) {
        ctx->pc = 0x83A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A144u;
        // 0x83a148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A14Cu;
        goto label_83a14c;
    }
    ctx->pc = 0x83A144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A144u;
        // 0x83a148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A14Cu;
label_83a14c:
    // 0x83a14c: 0x0  nop
    ctx->pc = 0x83a14cu;
    // NOP
label_83a150:
    // 0x83a150: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83a150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83a154:
    // 0x83a154: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83a158:
    // 0x83a158: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83a15c:
    // 0x83a15c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83a15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83a160:
    // 0x83a160: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83a160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83a164:
    // 0x83a164: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83a164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83a168:
    // 0x83a168: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83a16c:
    // 0x83a16c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83a16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83a170:
    // 0x83a170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83a170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_83a174:
    // 0x83a174: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x83a174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83a178:
    // 0x83a178: 0x8c474364  lw          $a3, 0x4364($v0)
    ctx->pc = 0x83a178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17252)));
label_83a17c:
    // 0x83a17c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x83a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_83a180:
    // 0x83a180: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83a180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_83a184:
    // 0x83a184: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83a184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83a188:
    // 0x83a188: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x83a188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_83a18c:
    // 0x83a18c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83a18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_83a190:
    // 0x83a190: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x83a190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_83a194:
    // 0x83a194: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x83a194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_83a198:
    // 0x83a198: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83a198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_83a19c:
    // 0x83a19c: 0x40f809  jalr        $v0
label_83a1a0:
    if (ctx->pc == 0x83A1A0u) {
        ctx->pc = 0x83A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A19Cu;
        // 0x83a1a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1A4u;
        goto label_83a1a4;
    }
    ctx->pc = 0x83A19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83A1A4u);
        ctx->pc = 0x83A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A19Cu;
        // 0x83a1a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A19Cu, 0x83A1A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83A1A4u;
label_83a1a4:
    // 0x83a1a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83a1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83a1a8:
    // 0x83a1a8: 0x52000021  beql        $s0, $zero, . + 4 + (0x21 << 2)
label_83a1ac:
    if (ctx->pc == 0x83A1ACu) {
        ctx->pc = 0x83A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1A8u;
        // 0x83a1ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1B0u;
        goto label_83a1b0;
    }
    ctx->pc = 0x83A1A8u;
    {
        const bool branch_taken_0x83a1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x83a1a8) {
            ctx->pc = 0x83A1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A1A8u;
            // 0x83a1ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A230u;
            goto label_83a230;
        }
    }
    ctx->pc = 0x83A1B0u;
label_83a1b0:
    // 0x83a1b0: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x83a1b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
label_83a1b4:
    // 0x83a1b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83a1b8:
    if (ctx->pc == 0x83A1B8u) {
        ctx->pc = 0x83A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1B4u;
        // 0x83a1b8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1BCu;
        goto label_83a1bc;
    }
    ctx->pc = 0x83A1B4u;
    {
        const bool branch_taken_0x83a1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1B4u;
        // 0x83a1b8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1b4) {
            ctx->pc = 0x83A1C4u;
            goto label_83a1c4;
        }
    }
    ctx->pc = 0x83A1BCu;
label_83a1bc:
    // 0x83a1bc: 0xc1e26cc  jal         func_789B30
label_83a1c0:
    if (ctx->pc == 0x83A1C0u) {
        ctx->pc = 0x83A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1BCu;
        // 0x83a1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1C4u;
        goto label_83a1c4;
    }
    ctx->pc = 0x83A1BCu;
    SET_GPR_U32(ctx, 31, 0x83A1C4u);
    ctx->pc = 0x83A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1BCu;
    // 0x83a1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A1BCu, 0x83A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A1C4u;
label_83a1c4:
    // 0x83a1c4: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x83a1c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_83a1c8:
    // 0x83a1c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83a1cc:
    if (ctx->pc == 0x83A1CCu) {
        ctx->pc = 0x83A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1C8u;
        // 0x83a1cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1D0u;
        goto label_83a1d0;
    }
    ctx->pc = 0x83A1C8u;
    {
        const bool branch_taken_0x83a1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1C8u;
        // 0x83a1cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1c8) {
            ctx->pc = 0x83A1D8u;
            goto label_83a1d8;
        }
    }
    ctx->pc = 0x83A1D0u;
label_83a1d0:
    // 0x83a1d0: 0xc1e26cc  jal         func_789B30
label_83a1d4:
    if (ctx->pc == 0x83A1D4u) {
        ctx->pc = 0x83A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1D0u;
        // 0x83a1d4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1D8u;
        goto label_83a1d8;
    }
    ctx->pc = 0x83A1D0u;
    SET_GPR_U32(ctx, 31, 0x83A1D8u);
    ctx->pc = 0x83A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1D0u;
    // 0x83a1d4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A1D0u, 0x83A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A1D8u;
label_83a1d8:
    // 0x83a1d8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x83a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_83a1dc:
    // 0x83a1dc: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x83a1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_83a1e0:
    // 0x83a1e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_83a1e4:
    if (ctx->pc == 0x83A1E4u) {
        ctx->pc = 0x83A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1E0u;
        // 0x83a1e4: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1E8u;
        goto label_83a1e8;
    }
    ctx->pc = 0x83A1E0u;
    {
        const bool branch_taken_0x83a1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1E0u;
        // 0x83a1e4: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1e0) {
            ctx->pc = 0x83A208u;
            goto label_83a208;
        }
    }
    ctx->pc = 0x83A1E8u;
label_83a1e8:
    // 0x83a1e8: 0xae100010  sw          $s0, 0x10($s0)
    ctx->pc = 0x83a1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 16));
label_83a1ec:
    // 0x83a1ec: 0x2442a088  addiu       $v0, $v0, -0x5F78
    ctx->pc = 0x83a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942856));
label_83a1f0:
    // 0x83a1f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83a1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a1f4:
    // 0x83a1f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83a1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_83a1f8:
    // 0x83a1f8: 0xc1e2856  jal         func_78A158
label_83a1fc:
    if (ctx->pc == 0x83A1FCu) {
        ctx->pc = 0x83A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1F8u;
        // 0x83a1fc: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A200u;
        goto label_83a200;
    }
    ctx->pc = 0x83A1F8u;
    SET_GPR_U32(ctx, 31, 0x83A200u);
    ctx->pc = 0x83A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1F8u;
    // 0x83a1fc: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A158u, 0x83A1F8u, 0x83A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A200u;
label_83a200:
    // 0x83a200: 0xc1e27c2  jal         func_789F08
label_83a204:
    if (ctx->pc == 0x83A204u) {
        ctx->pc = 0x83A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A200u;
        // 0x83a204: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A208u;
        goto label_83a208;
    }
    ctx->pc = 0x83A200u;
    SET_GPR_U32(ctx, 31, 0x83A208u);
    ctx->pc = 0x83A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A200u;
    // 0x83a204: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F08u, 0x83A200u, 0x83A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A208u;
label_83a208:
    // 0x83a208: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x83a208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_83a20c:
    // 0x83a20c: 0xae100020  sw          $s0, 0x20($s0)
    ctx->pc = 0x83a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 16));
label_83a210:
    // 0x83a210: 0x2442a0b0  addiu       $v0, $v0, -0x5F50
    ctx->pc = 0x83a210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942896));
label_83a214:
    // 0x83a214: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83a214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a218:
    // 0x83a218: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x83a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_83a21c:
    // 0x83a21c: 0xc1e2828  jal         func_78A0A0
label_83a220:
    if (ctx->pc == 0x83A220u) {
        ctx->pc = 0x83A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A21Cu;
        // 0x83a220: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A224u;
        goto label_83a224;
    }
    ctx->pc = 0x83A21Cu;
    SET_GPR_U32(ctx, 31, 0x83A224u);
    ctx->pc = 0x83A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A21Cu;
    // 0x83a220: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0A0u, 0x83A21Cu, 0x83A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A224u;
label_83a224:
    // 0x83a224: 0xc1e27c2  jal         func_789F08
label_83a228:
    if (ctx->pc == 0x83A228u) {
        ctx->pc = 0x83A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A224u;
        // 0x83a228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A22Cu;
        goto label_83a22c;
    }
    ctx->pc = 0x83A224u;
    SET_GPR_U32(ctx, 31, 0x83A22Cu);
    ctx->pc = 0x83A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A224u;
    // 0x83a228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F08u, 0x83A224u, 0x83A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A22Cu;
label_83a22c:
    // 0x83a22c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83a22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83a230:
    // 0x83a230: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83a230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83a234:
    // 0x83a234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83a234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83a238:
    // 0x83a238: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83a238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a23c:
    // 0x83a23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_83a240:
    // 0x83a240: 0x3e00008  jr          $ra
label_83a244:
    if (ctx->pc == 0x83A244u) {
        ctx->pc = 0x83A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A240u;
        // 0x83a244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A248u;
        goto label_fallthrough_0x83a240;
    }
    ctx->pc = 0x83A240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A240u;
        // 0x83a244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83a240:
    ctx->pc = 0x83A248u;
}
