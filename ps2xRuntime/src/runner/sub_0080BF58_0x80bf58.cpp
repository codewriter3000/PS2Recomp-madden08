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

// Function: sub_0080BF58
// Address: 0x80bf58 - 0x80c238
void sub_0080BF58_0x80bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080BF58_0x80bf58");
#endif

    switch (ctx->pc) {
        case 0x80bf58u: goto label_80bf58;
        case 0x80bf5cu: goto label_80bf5c;
        case 0x80bf60u: goto label_80bf60;
        case 0x80bf64u: goto label_80bf64;
        case 0x80bf68u: goto label_80bf68;
        case 0x80bf6cu: goto label_80bf6c;
        case 0x80bf70u: goto label_80bf70;
        case 0x80bf74u: goto label_80bf74;
        case 0x80bf78u: goto label_80bf78;
        case 0x80bf7cu: goto label_80bf7c;
        case 0x80bf80u: goto label_80bf80;
        case 0x80bf84u: goto label_80bf84;
        case 0x80bf88u: goto label_80bf88;
        case 0x80bf8cu: goto label_80bf8c;
        case 0x80bf90u: goto label_80bf90;
        case 0x80bf94u: goto label_80bf94;
        case 0x80bf98u: goto label_80bf98;
        case 0x80bf9cu: goto label_80bf9c;
        case 0x80bfa0u: goto label_80bfa0;
        case 0x80bfa4u: goto label_80bfa4;
        case 0x80bfa8u: goto label_80bfa8;
        case 0x80bfacu: goto label_80bfac;
        case 0x80bfb0u: goto label_80bfb0;
        case 0x80bfb4u: goto label_80bfb4;
        case 0x80bfb8u: goto label_80bfb8;
        case 0x80bfbcu: goto label_80bfbc;
        case 0x80bfc0u: goto label_80bfc0;
        case 0x80bfc4u: goto label_80bfc4;
        case 0x80bfc8u: goto label_80bfc8;
        case 0x80bfccu: goto label_80bfcc;
        case 0x80bfd0u: goto label_80bfd0;
        case 0x80bfd4u: goto label_80bfd4;
        case 0x80bfd8u: goto label_80bfd8;
        case 0x80bfdcu: goto label_80bfdc;
        case 0x80bfe0u: goto label_80bfe0;
        case 0x80bfe4u: goto label_80bfe4;
        case 0x80bfe8u: goto label_80bfe8;
        case 0x80bfecu: goto label_80bfec;
        case 0x80bff0u: goto label_80bff0;
        case 0x80bff4u: goto label_80bff4;
        case 0x80bff8u: goto label_80bff8;
        case 0x80bffcu: goto label_80bffc;
        case 0x80c000u: goto label_80c000;
        case 0x80c004u: goto label_80c004;
        case 0x80c008u: goto label_80c008;
        case 0x80c00cu: goto label_80c00c;
        case 0x80c010u: goto label_80c010;
        case 0x80c014u: goto label_80c014;
        case 0x80c018u: goto label_80c018;
        case 0x80c01cu: goto label_80c01c;
        case 0x80c020u: goto label_80c020;
        case 0x80c024u: goto label_80c024;
        case 0x80c028u: goto label_80c028;
        case 0x80c02cu: goto label_80c02c;
        case 0x80c030u: goto label_80c030;
        case 0x80c034u: goto label_80c034;
        case 0x80c038u: goto label_80c038;
        case 0x80c03cu: goto label_80c03c;
        case 0x80c040u: goto label_80c040;
        case 0x80c044u: goto label_80c044;
        case 0x80c048u: goto label_80c048;
        case 0x80c04cu: goto label_80c04c;
        case 0x80c050u: goto label_80c050;
        case 0x80c054u: goto label_80c054;
        case 0x80c058u: goto label_80c058;
        case 0x80c05cu: goto label_80c05c;
        case 0x80c060u: goto label_80c060;
        case 0x80c064u: goto label_80c064;
        case 0x80c068u: goto label_80c068;
        case 0x80c06cu: goto label_80c06c;
        case 0x80c070u: goto label_80c070;
        case 0x80c074u: goto label_80c074;
        case 0x80c078u: goto label_80c078;
        case 0x80c07cu: goto label_80c07c;
        case 0x80c080u: goto label_80c080;
        case 0x80c084u: goto label_80c084;
        case 0x80c088u: goto label_80c088;
        case 0x80c08cu: goto label_80c08c;
        case 0x80c090u: goto label_80c090;
        case 0x80c094u: goto label_80c094;
        case 0x80c098u: goto label_80c098;
        case 0x80c09cu: goto label_80c09c;
        case 0x80c0a0u: goto label_80c0a0;
        case 0x80c0a4u: goto label_80c0a4;
        case 0x80c0a8u: goto label_80c0a8;
        case 0x80c0acu: goto label_80c0ac;
        case 0x80c0b0u: goto label_80c0b0;
        case 0x80c0b4u: goto label_80c0b4;
        case 0x80c0b8u: goto label_80c0b8;
        case 0x80c0bcu: goto label_80c0bc;
        case 0x80c0c0u: goto label_80c0c0;
        case 0x80c0c4u: goto label_80c0c4;
        case 0x80c0c8u: goto label_80c0c8;
        case 0x80c0ccu: goto label_80c0cc;
        case 0x80c0d0u: goto label_80c0d0;
        case 0x80c0d4u: goto label_80c0d4;
        case 0x80c0d8u: goto label_80c0d8;
        case 0x80c0dcu: goto label_80c0dc;
        case 0x80c0e0u: goto label_80c0e0;
        case 0x80c0e4u: goto label_80c0e4;
        case 0x80c0e8u: goto label_80c0e8;
        case 0x80c0ecu: goto label_80c0ec;
        case 0x80c0f0u: goto label_80c0f0;
        case 0x80c0f4u: goto label_80c0f4;
        case 0x80c0f8u: goto label_80c0f8;
        case 0x80c0fcu: goto label_80c0fc;
        case 0x80c100u: goto label_80c100;
        case 0x80c104u: goto label_80c104;
        case 0x80c108u: goto label_80c108;
        case 0x80c10cu: goto label_80c10c;
        case 0x80c110u: goto label_80c110;
        case 0x80c114u: goto label_80c114;
        case 0x80c118u: goto label_80c118;
        case 0x80c11cu: goto label_80c11c;
        case 0x80c120u: goto label_80c120;
        case 0x80c124u: goto label_80c124;
        case 0x80c128u: goto label_80c128;
        case 0x80c12cu: goto label_80c12c;
        case 0x80c130u: goto label_80c130;
        case 0x80c134u: goto label_80c134;
        case 0x80c138u: goto label_80c138;
        case 0x80c13cu: goto label_80c13c;
        case 0x80c140u: goto label_80c140;
        case 0x80c144u: goto label_80c144;
        case 0x80c148u: goto label_80c148;
        case 0x80c14cu: goto label_80c14c;
        case 0x80c150u: goto label_80c150;
        case 0x80c154u: goto label_80c154;
        case 0x80c158u: goto label_80c158;
        case 0x80c15cu: goto label_80c15c;
        case 0x80c160u: goto label_80c160;
        case 0x80c164u: goto label_80c164;
        case 0x80c168u: goto label_80c168;
        case 0x80c16cu: goto label_80c16c;
        case 0x80c170u: goto label_80c170;
        case 0x80c174u: goto label_80c174;
        case 0x80c178u: goto label_80c178;
        case 0x80c17cu: goto label_80c17c;
        case 0x80c180u: goto label_80c180;
        case 0x80c184u: goto label_80c184;
        case 0x80c188u: goto label_80c188;
        case 0x80c18cu: goto label_80c18c;
        case 0x80c190u: goto label_80c190;
        case 0x80c194u: goto label_80c194;
        case 0x80c198u: goto label_80c198;
        case 0x80c19cu: goto label_80c19c;
        case 0x80c1a0u: goto label_80c1a0;
        case 0x80c1a4u: goto label_80c1a4;
        case 0x80c1a8u: goto label_80c1a8;
        case 0x80c1acu: goto label_80c1ac;
        case 0x80c1b0u: goto label_80c1b0;
        case 0x80c1b4u: goto label_80c1b4;
        case 0x80c1b8u: goto label_80c1b8;
        case 0x80c1bcu: goto label_80c1bc;
        case 0x80c1c0u: goto label_80c1c0;
        case 0x80c1c4u: goto label_80c1c4;
        case 0x80c1c8u: goto label_80c1c8;
        case 0x80c1ccu: goto label_80c1cc;
        case 0x80c1d0u: goto label_80c1d0;
        case 0x80c1d4u: goto label_80c1d4;
        case 0x80c1d8u: goto label_80c1d8;
        case 0x80c1dcu: goto label_80c1dc;
        case 0x80c1e0u: goto label_80c1e0;
        case 0x80c1e4u: goto label_80c1e4;
        case 0x80c1e8u: goto label_80c1e8;
        case 0x80c1ecu: goto label_80c1ec;
        case 0x80c1f0u: goto label_80c1f0;
        case 0x80c1f4u: goto label_80c1f4;
        case 0x80c1f8u: goto label_80c1f8;
        case 0x80c1fcu: goto label_80c1fc;
        case 0x80c200u: goto label_80c200;
        case 0x80c204u: goto label_80c204;
        case 0x80c208u: goto label_80c208;
        case 0x80c20cu: goto label_80c20c;
        case 0x80c210u: goto label_80c210;
        case 0x80c214u: goto label_80c214;
        case 0x80c218u: goto label_80c218;
        case 0x80c21cu: goto label_80c21c;
        case 0x80c220u: goto label_80c220;
        case 0x80c224u: goto label_80c224;
        case 0x80c228u: goto label_80c228;
        case 0x80c22cu: goto label_80c22c;
        case 0x80c230u: goto label_80c230;
        case 0x80c234u: goto label_80c234;
        default: break;
    }

    ctx->pc = 0x80bf58u;

label_80bf58:
    // 0x80bf58: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x80bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
label_80bf5c:
    // 0x80bf5c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x80bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
label_80bf60:
    // 0x80bf60: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x80bf60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_80bf64:
    // 0x80bf64: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x80bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
label_80bf68:
    // 0x80bf68: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x80bf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_80bf6c:
    // 0x80bf6c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x80bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
label_80bf70:
    // 0x80bf70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x80bf70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80bf74:
    // 0x80bf74: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x80bf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
label_80bf78:
    // 0x80bf78: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x80bf78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_80bf7c:
    // 0x80bf7c: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x80bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
label_80bf80:
    // 0x80bf80: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x80bf80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_80bf84:
    // 0x80bf84: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x80bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
label_80bf88:
    // 0x80bf88: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x80bf88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_80bf8c:
    // 0x80bf8c: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x80bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
label_80bf90:
    // 0x80bf90: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x80bf90u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80bf94:
    // 0x80bf94: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x80bf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
label_80bf98:
    // 0x80bf98: 0x3116ffff  andi        $s6, $t0, 0xFFFF
    ctx->pc = 0x80bf98u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_80bf9c:
    // 0x80bf9c: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x80bf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
label_80bfa0:
    // 0x80bfa0: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x80bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_80bfa4:
    // 0x80bfa4: 0xc1eb53a  jal         func_7AD4E8
label_80bfa8:
    if (ctx->pc == 0x80BFA8u) {
        ctx->pc = 0x80BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFA4u;
        // 0x80bfa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BFACu;
        goto label_80bfac;
    }
    ctx->pc = 0x80BFA4u;
    SET_GPR_U32(ctx, 31, 0x80BFACu);
    ctx->pc = 0x80BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BFA4u;
    // 0x80bfa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80BFA4u, 0x80BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BFACu;
label_80bfac:
    // 0x80bfac: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x80bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_80bfb0:
    // 0x80bfb0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x80bfb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80bfb4:
    // 0x80bfb4: 0x2463d5c8  addiu       $v1, $v1, -0x2A38
    ctx->pc = 0x80bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956488));
label_80bfb8:
    // 0x80bfb8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80bfbc:
    // 0x80bfbc: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
label_80bfc0:
    if (ctx->pc == 0x80BFC0u) {
        ctx->pc = 0x80BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFBCu;
        // 0x80bfc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BFC4u;
        goto label_80bfc4;
    }
    ctx->pc = 0x80BFBCu;
    {
        const bool branch_taken_0x80bfbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x80BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFBCu;
        // 0x80bfc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bfbc) {
            ctx->pc = 0x80BFD0u;
            goto label_80bfd0;
        }
    }
    ctx->pc = 0x80BFC4u;
label_80bfc4:
    // 0x80bfc4: 0x1000000d  b           . + 4 + (0xD << 2)
label_80bfc8:
    if (ctx->pc == 0x80BFC8u) {
        ctx->pc = 0x80BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFC4u;
        // 0x80bfc8: 0x8cf5d5c8  lw          $s5, -0x2A38($a3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294956488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BFCCu;
        goto label_80bfcc;
    }
    ctx->pc = 0x80BFC4u;
    {
        const bool branch_taken_0x80bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFC4u;
        // 0x80bfc8: 0x8cf5d5c8  lw          $s5, -0x2A38($a3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294956488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bfc4) {
            ctx->pc = 0x80BFFCu;
            goto label_80bffc;
        }
    }
    ctx->pc = 0x80BFCCu;
label_80bfcc:
    // 0x80bfcc: 0x0  nop
    ctx->pc = 0x80bfccu;
    // NOP
label_80bfd0:
    // 0x80bfd0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x80bfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_80bfd4:
    // 0x80bfd4: 0x2cc2000f  sltiu       $v0, $a2, 0xF
    ctx->pc = 0x80bfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_80bfd8:
    // 0x80bfd8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_80bfdc:
    if (ctx->pc == 0x80BFDCu) {
        ctx->pc = 0x80BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFD8u;
        // 0x80bfdc: 0x24e5d5c8  addiu       $a1, $a3, -0x2A38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BFE0u;
        goto label_80bfe0;
    }
    ctx->pc = 0x80BFD8u;
    {
        const bool branch_taken_0x80bfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFD8u;
        // 0x80bfdc: 0x24e5d5c8  addiu       $a1, $a3, -0x2A38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bfd8) {
            ctx->pc = 0x80C008u;
            goto label_80c008;
        }
    }
    ctx->pc = 0x80BFE0u;
label_80bfe0:
    // 0x80bfe0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x80bfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_80bfe4:
    // 0x80bfe4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x80bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_80bfe8:
    // 0x80bfe8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x80bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80bfec:
    // 0x80bfec: 0x5603fff9  bnel        $s0, $v1, . + 4 + (-0x7 << 2)
label_80bff0:
    if (ctx->pc == 0x80BFF0u) {
        ctx->pc = 0x80BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BFECu;
        // 0x80bff0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BFF4u;
        goto label_80bff4;
    }
    ctx->pc = 0x80BFECu;
    {
        const bool branch_taken_0x80bfec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x80bfec) {
            ctx->pc = 0x80BFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BFECu;
            // 0x80bff0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BFD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bfd4;
        }
    }
    ctx->pc = 0x80BFF4u;
label_80bff4:
    // 0x80bff4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x80bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_80bff8:
    // 0x80bff8: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x80bff8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80bffc:
    // 0x80bffc: 0x2cc2000f  sltiu       $v0, $a2, 0xF
    ctx->pc = 0x80bffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_80c000:
    // 0x80c000: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_80c004:
    if (ctx->pc == 0x80C004u) {
        ctx->pc = 0x80C008u;
        goto label_80c008;
    }
    ctx->pc = 0x80C000u;
    {
        const bool branch_taken_0x80c000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c000) {
            ctx->pc = 0x80C010u;
            goto label_80c010;
        }
    }
    ctx->pc = 0x80C008u;
label_80c008:
    // 0x80c008: 0x1000007c  b           . + 4 + (0x7C << 2)
label_80c00c:
    if (ctx->pc == 0x80C00Cu) {
        ctx->pc = 0x80C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C008u;
        // 0x80c00c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C010u;
        goto label_80c010;
    }
    ctx->pc = 0x80C008u;
    {
        const bool branch_taken_0x80c008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C008u;
        // 0x80c00c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c008) {
            ctx->pc = 0x80C1FCu;
            goto label_80c1fc;
        }
    }
    ctx->pc = 0x80C010u;
label_80c010:
    // 0x80c010: 0xc202f86  jal         func_80BE18
label_80c014:
    if (ctx->pc == 0x80C014u) {
        ctx->pc = 0x80C018u;
        goto label_80c018;
    }
    ctx->pc = 0x80C010u;
    SET_GPR_U32(ctx, 31, 0x80C018u);
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80C010u, 0x80C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C018u;
label_80c018:
    // 0x80c018: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80c018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80c01c:
    // 0x80c01c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80c020:
    // 0x80c020: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_80c024:
    if (ctx->pc == 0x80C024u) {
        ctx->pc = 0x80C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C020u;
        // 0x80c024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C028u;
        goto label_80c028;
    }
    ctx->pc = 0x80C020u;
    {
        const bool branch_taken_0x80c020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C020u;
        // 0x80c024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c020) {
            ctx->pc = 0x80C03Cu;
            goto label_80c03c;
        }
    }
    ctx->pc = 0x80C028u;
label_80c028:
    // 0x80c028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80c02c:
    // 0x80c02c: 0xc2024f2  jal         func_8093C8
label_80c030:
    if (ctx->pc == 0x80C030u) {
        ctx->pc = 0x80C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C02Cu;
        // 0x80c030: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C034u;
        goto label_80c034;
    }
    ctx->pc = 0x80C02Cu;
    SET_GPR_U32(ctx, 31, 0x80C034u);
    ctx->pc = 0x80C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C02Cu;
    // 0x80c030: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x80C02Cu, 0x80C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C034u;
label_80c034:
    // 0x80c034: 0x10000004  b           . + 4 + (0x4 << 2)
label_80c038:
    if (ctx->pc == 0x80C038u) {
        ctx->pc = 0x80C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C034u;
        // 0x80c038: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C03Cu;
        goto label_80c03c;
    }
    ctx->pc = 0x80C034u;
    {
        const bool branch_taken_0x80c034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C034u;
        // 0x80c038: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c034) {
            ctx->pc = 0x80C048u;
            goto label_80c048;
        }
    }
    ctx->pc = 0x80C03Cu;
label_80c03c:
    // 0x80c03c: 0xc2025a2  jal         func_809688
label_80c040:
    if (ctx->pc == 0x80C040u) {
        ctx->pc = 0x80C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C03Cu;
        // 0x80c040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C044u;
        goto label_80c044;
    }
    ctx->pc = 0x80C03Cu;
    SET_GPR_U32(ctx, 31, 0x80C044u);
    ctx->pc = 0x80C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C03Cu;
    // 0x80c040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x80C03Cu, 0x80C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C044u;
label_80c044:
    // 0x80c044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c048:
    // 0x80c048: 0x5600006b  bnel        $s0, $zero, . + 4 + (0x6B << 2)
label_80c04c:
    if (ctx->pc == 0x80C04Cu) {
        ctx->pc = 0x80C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C048u;
        // 0x80c04c: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C050u;
        goto label_80c050;
    }
    ctx->pc = 0x80C048u;
    {
        const bool branch_taken_0x80c048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c048) {
            ctx->pc = 0x80C04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C048u;
            // 0x80c04c: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C1F8u;
            goto label_80c1f8;
        }
    }
    ctx->pc = 0x80C050u;
label_80c050:
    // 0x80c050: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x80c050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_80c054:
    // 0x80c054: 0xa3a00130  sb          $zero, 0x130($sp)
    ctx->pc = 0x80c054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
label_80c058:
    // 0x80c058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80c058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80c05c:
    // 0x80c05c: 0x2a0f809  jalr        $s5
label_80c060:
    if (ctx->pc == 0x80C060u) {
        ctx->pc = 0x80C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C05Cu;
        // 0x80c060: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C064u;
        goto label_80c064;
    }
    ctx->pc = 0x80C05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x80C064u);
        ctx->pc = 0x80C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C05Cu;
        // 0x80c060: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C05Cu, 0x80C064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80C064u;
label_80c064:
    // 0x80c064: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x80c064u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80c068:
    // 0x80c068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80c06c:
    // 0x80c06c: 0xc202d7a  jal         func_80B5E8
label_80c070:
    if (ctx->pc == 0x80C070u) {
        ctx->pc = 0x80C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C06Cu;
        // 0x80c070: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C074u;
        goto label_80c074;
    }
    ctx->pc = 0x80C06Cu;
    SET_GPR_U32(ctx, 31, 0x80C074u);
    ctx->pc = 0x80C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C06Cu;
    // 0x80c070: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B5E8u, 0x80C06Cu, 0x80C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C074u;
label_80c074:
    // 0x80c074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c078:
    // 0x80c078: 0x56000056  bnel        $s0, $zero, . + 4 + (0x56 << 2)
label_80c07c:
    if (ctx->pc == 0x80C07Cu) {
        ctx->pc = 0x80C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C078u;
        // 0x80c07c: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C080u;
        goto label_80c080;
    }
    ctx->pc = 0x80C078u;
    {
        const bool branch_taken_0x80c078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c078) {
            ctx->pc = 0x80C07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C078u;
            // 0x80c07c: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C1D4u;
            goto label_80c1d4;
        }
    }
    ctx->pc = 0x80C080u;
label_80c080:
    // 0x80c080: 0xc201bbe  jal         func_806EF8
label_80c084:
    if (ctx->pc == 0x80C084u) {
        ctx->pc = 0x80C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C080u;
        // 0x80c084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C088u;
        goto label_80c088;
    }
    ctx->pc = 0x80C080u;
    SET_GPR_U32(ctx, 31, 0x80C088u);
    ctx->pc = 0x80C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C080u;
    // 0x80c084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806EF8u, 0x80C080u, 0x80C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C088u;
label_80c088:
    // 0x80c088: 0x93a30130  lbu         $v1, 0x130($sp)
    ctx->pc = 0x80c088u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_80c08c:
    // 0x80c08c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_80c090:
    if (ctx->pc == 0x80C090u) {
        ctx->pc = 0x80C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C08Cu;
        // 0x80c090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C094u;
        goto label_80c094;
    }
    ctx->pc = 0x80C08Cu;
    {
        const bool branch_taken_0x80c08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C08Cu;
        // 0x80c090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c08c) {
            ctx->pc = 0x80C0D4u;
            goto label_80c0d4;
        }
    }
    ctx->pc = 0x80C094u;
label_80c094:
    // 0x80c094: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80c094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80c098:
    // 0x80c098: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x80c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80c09c:
    // 0x80c09c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x80c09cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80c0a0:
    // 0x80c0a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80c0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80c0a4:
    // 0x80c0a4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_80c0a8:
    if (ctx->pc == 0x80C0A8u) {
        ctx->pc = 0x80C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0A4u;
        // 0x80c0a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C0ACu;
        goto label_80c0ac;
    }
    ctx->pc = 0x80C0A4u;
    {
        const bool branch_taken_0x80c0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0A4u;
        // 0x80c0a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c0a4) {
            ctx->pc = 0x80C0D4u;
            goto label_80c0d4;
        }
    }
    ctx->pc = 0x80C0ACu;
label_80c0ac:
    // 0x80c0ac: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x80c0acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_80c0b0:
    // 0x80c0b0: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x80c0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_80c0b4:
    // 0x80c0b4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x80c0b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_80c0b8:
    // 0x80c0b8: 0x90a40004  lbu         $a0, 0x4($a1)
    ctx->pc = 0x80c0b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_80c0bc:
    // 0x80c0bc: 0x3a61821  addu        $v1, $sp, $a2
    ctx->pc = 0x80c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_80c0c0:
    // 0x80c0c0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x80c0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_80c0c4:
    // 0x80c0c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x80c0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_80c0c8:
    // 0x80c0c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80c0cc:
    // 0x80c0cc: 0x1447fffa  bne         $v0, $a3, . + 4 + (-0x6 << 2)
label_80c0d0:
    if (ctx->pc == 0x80C0D0u) {
        ctx->pc = 0x80C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0CCu;
        // 0x80c0d0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C0D4u;
        goto label_80c0d4;
    }
    ctx->pc = 0x80C0CCu;
    {
        const bool branch_taken_0x80c0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x80C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0CCu;
        // 0x80c0d0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c0cc) {
            ctx->pc = 0x80C0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c0b8;
        }
    }
    ctx->pc = 0x80C0D4u;
label_80c0d4:
    // 0x80c0d4: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
label_80c0d8:
    if (ctx->pc == 0x80C0D8u) {
        ctx->pc = 0x80C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0D4u;
        // 0x80c0d8: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C0DCu;
        goto label_80c0dc;
    }
    ctx->pc = 0x80C0D4u;
    {
        const bool branch_taken_0x80c0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0D4u;
        // 0x80c0d8: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c0d4) {
            ctx->pc = 0x80C1D4u;
            goto label_80c1d4;
        }
    }
    ctx->pc = 0x80C0DCu;
label_80c0dc:
    // 0x80c0dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80c0e0:
    // 0x80c0e0: 0xc20227c  jal         func_8089F0
label_80c0e4:
    if (ctx->pc == 0x80C0E4u) {
        ctx->pc = 0x80C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0E0u;
        // 0x80c0e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C0E8u;
        goto label_80c0e8;
    }
    ctx->pc = 0x80C0E0u;
    SET_GPR_U32(ctx, 31, 0x80C0E8u);
    ctx->pc = 0x80C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C0E0u;
    // 0x80c0e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x80C0E0u, 0x80C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C0E8u;
label_80c0e8:
    // 0x80c0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c0ec:
    // 0x80c0ec: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
label_80c0f0:
    if (ctx->pc == 0x80C0F0u) {
        ctx->pc = 0x80C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0ECu;
        // 0x80c0f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C0F4u;
        goto label_80c0f4;
    }
    ctx->pc = 0x80C0ECu;
    {
        const bool branch_taken_0x80c0ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C0ECu;
        // 0x80c0f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c0ec) {
            ctx->pc = 0x80C1B8u;
            goto label_80c1b8;
        }
    }
    ctx->pc = 0x80C0F4u;
label_80c0f4:
    // 0x80c0f4: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x80c0f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_80c0f8:
    // 0x80c0f8: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x80c0f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_80c0fc:
    // 0x80c0fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x80c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_80c100:
    // 0x80c100: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x80c100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_80c104:
    // 0x80c104: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x80c104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_80c108:
    // 0x80c108: 0xc2016e0  jal         func_805B80
label_80c10c:
    if (ctx->pc == 0x80C10Cu) {
        ctx->pc = 0x80C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C108u;
        // 0x80c10c: 0x262700f8  addiu       $a3, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C110u;
        goto label_80c110;
    }
    ctx->pc = 0x80C108u;
    SET_GPR_U32(ctx, 31, 0x80C110u);
    ctx->pc = 0x80C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C108u;
    // 0x80c10c: 0x262700f8  addiu       $a3, $s1, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80C108u, 0x80C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C110u;
label_80c110:
    // 0x80c110: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x80c110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_80c114:
    // 0x80c114: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_80c118:
    if (ctx->pc == 0x80C118u) {
        ctx->pc = 0x80C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C114u;
        // 0x80c118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C11Cu;
        goto label_80c11c;
    }
    ctx->pc = 0x80C114u;
    {
        const bool branch_taken_0x80c114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C114u;
        // 0x80c118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c114) {
            ctx->pc = 0x80C198u;
            goto label_80c198;
        }
    }
    ctx->pc = 0x80C11Cu;
label_80c11c:
    // 0x80c11c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80c11cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_80c120:
    // 0x80c120: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80c120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80c124:
    // 0x80c124: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80c124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80c128:
    // 0x80c128: 0xc202f0e  jal         func_80BC38
label_80c12c:
    if (ctx->pc == 0x80C12Cu) {
        ctx->pc = 0x80C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C128u;
        // 0x80c12c: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C130u;
        goto label_80c130;
    }
    ctx->pc = 0x80C128u;
    SET_GPR_U32(ctx, 31, 0x80C130u);
    ctx->pc = 0x80C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C128u;
    // 0x80c12c: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BC38u, 0x80C128u, 0x80C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C130u;
label_80c130:
    // 0x80c130: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80c130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80c134:
    // 0x80c134: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x80c134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_80c138:
    // 0x80c138: 0x2a0f809  jalr        $s5
label_80c13c:
    if (ctx->pc == 0x80C13Cu) {
        ctx->pc = 0x80C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C138u;
        // 0x80c13c: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C140u;
        goto label_80c140;
    }
    ctx->pc = 0x80C138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x80C140u);
        ctx->pc = 0x80C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C138u;
        // 0x80c13c: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C138u, 0x80C140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80C140u;
label_80c140:
    // 0x80c140: 0x12e0000f  beqz        $s7, . + 4 + (0xF << 2)
label_80c144:
    if (ctx->pc == 0x80C144u) {
        ctx->pc = 0x80C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C140u;
        // 0x80c144: 0x93a20130  lbu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C148u;
        goto label_80c148;
    }
    ctx->pc = 0x80C140u;
    {
        const bool branch_taken_0x80c140 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C140u;
        // 0x80c144: 0x93a20130  lbu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c140) {
            ctx->pc = 0x80C180u;
            goto label_80c180;
        }
    }
    ctx->pc = 0x80C148u;
label_80c148:
    // 0x80c148: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80c148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80c14c:
    // 0x80c14c: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
label_80c150:
    if (ctx->pc == 0x80C150u) {
        ctx->pc = 0x80C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C14Cu;
        // 0x80c150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C154u;
        goto label_80c154;
    }
    ctx->pc = 0x80C14Cu;
    {
        const bool branch_taken_0x80c14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x80C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C14Cu;
        // 0x80c150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c14c) {
            ctx->pc = 0x80C17Cu;
            goto label_80c17c;
        }
    }
    ctx->pc = 0x80C154u;
label_80c154:
    // 0x80c154: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x80c154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_80c158:
    // 0x80c158: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x80c158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_80c15c:
    // 0x80c15c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x80c15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_80c160:
    // 0x80c160: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x80c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_80c164:
    // 0x80c164: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x80c164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_80c168:
    // 0x80c168: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x80c168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_80c16c:
    // 0x80c16c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x80c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_80c170:
    // 0x80c170: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80c170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80c174:
    // 0x80c174: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
label_80c178:
    if (ctx->pc == 0x80C178u) {
        ctx->pc = 0x80C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C174u;
        // 0x80c178: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C17Cu;
        goto label_80c17c;
    }
    ctx->pc = 0x80C174u;
    {
        const bool branch_taken_0x80c174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x80C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C174u;
        // 0x80c178: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c174) {
            ctx->pc = 0x80C160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c160;
        }
    }
    ctx->pc = 0x80C17Cu;
label_80c17c:
    // 0x80c17c: 0x93a20130  lbu         $v0, 0x130($sp)
    ctx->pc = 0x80c17cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_80c180:
    // 0x80c180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80c184:
    if (ctx->pc == 0x80C184u) {
        ctx->pc = 0x80C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C180u;
        // 0x80c184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C188u;
        goto label_80c188;
    }
    ctx->pc = 0x80C180u;
    {
        const bool branch_taken_0x80c180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C180u;
        // 0x80c184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c180) {
            ctx->pc = 0x80C198u;
            goto label_80c198;
        }
    }
    ctx->pc = 0x80C188u;
label_80c188:
    // 0x80c188: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80c188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80c18c:
    // 0x80c18c: 0xc202dbe  jal         func_80B6F8
label_80c190:
    if (ctx->pc == 0x80C190u) {
        ctx->pc = 0x80C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C18Cu;
        // 0x80c190: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C194u;
        goto label_80c194;
    }
    ctx->pc = 0x80C18Cu;
    SET_GPR_U32(ctx, 31, 0x80C194u);
    ctx->pc = 0x80C190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C18Cu;
    // 0x80c190: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B6F8u, 0x80C18Cu, 0x80C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C194u;
label_80c194:
    // 0x80c194: 0xa3a00130  sb          $zero, 0x130($sp)
    ctx->pc = 0x80c194u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
label_80c198:
    // 0x80c198: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x80c198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80c19c:
    // 0x80c19c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80c1a0:
    // 0x80c1a0: 0xc20237e  jal         func_808DF8
label_80c1a4:
    if (ctx->pc == 0x80C1A4u) {
        ctx->pc = 0x80C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1A0u;
        // 0x80c1a4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1A8u;
        goto label_80c1a8;
    }
    ctx->pc = 0x80C1A0u;
    SET_GPR_U32(ctx, 31, 0x80C1A8u);
    ctx->pc = 0x80C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C1A0u;
    // 0x80c1a4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x80C1A0u, 0x80C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C1A8u;
label_80c1a8:
    // 0x80c1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c1ac:
    // 0x80c1ac: 0x5200ffd4  beql        $s0, $zero, . + 4 + (-0x2C << 2)
label_80c1b0:
    if (ctx->pc == 0x80C1B0u) {
        ctx->pc = 0x80C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1ACu;
        // 0x80c1b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1B4u;
        goto label_80c1b4;
    }
    ctx->pc = 0x80C1ACu;
    {
        const bool branch_taken_0x80c1ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c1ac) {
            ctx->pc = 0x80C1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C1ACu;
            // 0x80c1b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c100;
        }
    }
    ctx->pc = 0x80C1B4u;
label_80c1b4:
    // 0x80c1b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80c1b8:
    // 0x80c1b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80c1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80c1bc:
    // 0x80c1bc: 0xc201a9a  jal         func_806A68
label_80c1c0:
    if (ctx->pc == 0x80C1C0u) {
        ctx->pc = 0x80C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1BCu;
        // 0x80c1c0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1C4u;
        goto label_80c1c4;
    }
    ctx->pc = 0x80C1BCu;
    SET_GPR_U32(ctx, 31, 0x80C1C4u);
    ctx->pc = 0x80C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C1BCu;
    // 0x80c1c0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806A68u, 0x80C1BCu, 0x80C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C1C4u;
label_80c1c4:
    // 0x80c1c4: 0xc202fa2  jal         func_80BE88
label_80c1c8:
    if (ctx->pc == 0x80C1C8u) {
        ctx->pc = 0x80C1CCu;
        goto label_80c1cc;
    }
    ctx->pc = 0x80C1C4u;
    SET_GPR_U32(ctx, 31, 0x80C1CCu);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80C1C4u, 0x80C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C1CCu;
label_80c1cc:
    // 0x80c1cc: 0xc201be0  jal         func_806F80
label_80c1d0:
    if (ctx->pc == 0x80C1D0u) {
        ctx->pc = 0x80C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1CCu;
        // 0x80c1d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1D4u;
        goto label_80c1d4;
    }
    ctx->pc = 0x80C1CCu;
    SET_GPR_U32(ctx, 31, 0x80C1D4u);
    ctx->pc = 0x80C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C1CCu;
    // 0x80c1d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806F80u, 0x80C1CCu, 0x80C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C1D4u;
label_80c1d4:
    // 0x80c1d4: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80c1d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_80c1d8:
    // 0x80c1d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_80c1dc:
    if (ctx->pc == 0x80C1DCu) {
        ctx->pc = 0x80C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1D8u;
        // 0x80c1dc: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1E0u;
        goto label_80c1e0;
    }
    ctx->pc = 0x80C1D8u;
    {
        const bool branch_taken_0x80c1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1D8u;
        // 0x80c1dc: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c1d8) {
            ctx->pc = 0x80C1E4u;
            goto label_80c1e4;
        }
    }
    ctx->pc = 0x80C1E0u;
label_80c1e0:
    // 0x80c1e0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x80c1e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_80c1e4:
    // 0x80c1e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x80c1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_80c1e8:
    // 0x80c1e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80c1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80c1ec:
    // 0x80c1ec: 0x2a0f809  jalr        $s5
label_80c1f0:
    if (ctx->pc == 0x80C1F0u) {
        ctx->pc = 0x80C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1ECu;
        // 0x80c1f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C1F4u;
        goto label_80c1f4;
    }
    ctx->pc = 0x80C1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x80C1F4u);
        ctx->pc = 0x80C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C1ECu;
        // 0x80c1f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C1ECu, 0x80C1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80C1F4u;
label_80c1f4:
    // 0x80c1f4: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x80c1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
label_80c1f8:
    // 0x80c1f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x80c1f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80c1fc:
    // 0x80c1fc: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x80c1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_80c200:
    // 0x80c200: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x80c200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_80c204:
    // 0x80c204: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x80c204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_80c208:
    // 0x80c208: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x80c208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_80c20c:
    // 0x80c20c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x80c20cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_80c210:
    // 0x80c210: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x80c210u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_80c214:
    // 0x80c214: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x80c214u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_80c218:
    // 0x80c218: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x80c218u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_80c21c:
    // 0x80c21c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x80c21cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_80c220:
    // 0x80c220: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x80c220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_80c224:
    // 0x80c224: 0x3e00008  jr          $ra
label_80c228:
    if (ctx->pc == 0x80C228u) {
        ctx->pc = 0x80C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C224u;
        // 0x80c228: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80C22Cu;
        goto label_80c22c;
    }
    ctx->pc = 0x80C224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C224u;
        // 0x80c228: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80C22Cu;
label_80c22c:
    // 0x80c22c: 0x0  nop
    ctx->pc = 0x80c22cu;
    // NOP
label_80c230:
    // 0x80c230: 0x27bd01c0  addiu       $sp, $sp, 0x1C0
    ctx->pc = 0x80c230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_80c234:
    // 0x80c234: 0x0  nop
    ctx->pc = 0x80c234u;
    // NOP
}
