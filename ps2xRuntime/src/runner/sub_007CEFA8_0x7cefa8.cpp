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

// Function: sub_007CEFA8
// Address: 0x7cefa8 - 0x7cf1f0
void sub_007CEFA8_0x7cefa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CEFA8_0x7cefa8");
#endif

    switch (ctx->pc) {
        case 0x7cefa8u: goto label_7cefa8;
        case 0x7cefacu: goto label_7cefac;
        case 0x7cefb0u: goto label_7cefb0;
        case 0x7cefb4u: goto label_7cefb4;
        case 0x7cefb8u: goto label_7cefb8;
        case 0x7cefbcu: goto label_7cefbc;
        case 0x7cefc0u: goto label_7cefc0;
        case 0x7cefc4u: goto label_7cefc4;
        case 0x7cefc8u: goto label_7cefc8;
        case 0x7cefccu: goto label_7cefcc;
        case 0x7cefd0u: goto label_7cefd0;
        case 0x7cefd4u: goto label_7cefd4;
        case 0x7cefd8u: goto label_7cefd8;
        case 0x7cefdcu: goto label_7cefdc;
        case 0x7cefe0u: goto label_7cefe0;
        case 0x7cefe4u: goto label_7cefe4;
        case 0x7cefe8u: goto label_7cefe8;
        case 0x7cefecu: goto label_7cefec;
        case 0x7ceff0u: goto label_7ceff0;
        case 0x7ceff4u: goto label_7ceff4;
        case 0x7ceff8u: goto label_7ceff8;
        case 0x7ceffcu: goto label_7ceffc;
        case 0x7cf000u: goto label_7cf000;
        case 0x7cf004u: goto label_7cf004;
        case 0x7cf008u: goto label_7cf008;
        case 0x7cf00cu: goto label_7cf00c;
        case 0x7cf010u: goto label_7cf010;
        case 0x7cf014u: goto label_7cf014;
        case 0x7cf018u: goto label_7cf018;
        case 0x7cf01cu: goto label_7cf01c;
        case 0x7cf020u: goto label_7cf020;
        case 0x7cf024u: goto label_7cf024;
        case 0x7cf028u: goto label_7cf028;
        case 0x7cf02cu: goto label_7cf02c;
        case 0x7cf030u: goto label_7cf030;
        case 0x7cf034u: goto label_7cf034;
        case 0x7cf038u: goto label_7cf038;
        case 0x7cf03cu: goto label_7cf03c;
        case 0x7cf040u: goto label_7cf040;
        case 0x7cf044u: goto label_7cf044;
        case 0x7cf048u: goto label_7cf048;
        case 0x7cf04cu: goto label_7cf04c;
        case 0x7cf050u: goto label_7cf050;
        case 0x7cf054u: goto label_7cf054;
        case 0x7cf058u: goto label_7cf058;
        case 0x7cf05cu: goto label_7cf05c;
        case 0x7cf060u: goto label_7cf060;
        case 0x7cf064u: goto label_7cf064;
        case 0x7cf068u: goto label_7cf068;
        case 0x7cf06cu: goto label_7cf06c;
        case 0x7cf070u: goto label_7cf070;
        case 0x7cf074u: goto label_7cf074;
        case 0x7cf078u: goto label_7cf078;
        case 0x7cf07cu: goto label_7cf07c;
        case 0x7cf080u: goto label_7cf080;
        case 0x7cf084u: goto label_7cf084;
        case 0x7cf088u: goto label_7cf088;
        case 0x7cf08cu: goto label_7cf08c;
        case 0x7cf090u: goto label_7cf090;
        case 0x7cf094u: goto label_7cf094;
        case 0x7cf098u: goto label_7cf098;
        case 0x7cf09cu: goto label_7cf09c;
        case 0x7cf0a0u: goto label_7cf0a0;
        case 0x7cf0a4u: goto label_7cf0a4;
        case 0x7cf0a8u: goto label_7cf0a8;
        case 0x7cf0acu: goto label_7cf0ac;
        case 0x7cf0b0u: goto label_7cf0b0;
        case 0x7cf0b4u: goto label_7cf0b4;
        case 0x7cf0b8u: goto label_7cf0b8;
        case 0x7cf0bcu: goto label_7cf0bc;
        case 0x7cf0c0u: goto label_7cf0c0;
        case 0x7cf0c4u: goto label_7cf0c4;
        case 0x7cf0c8u: goto label_7cf0c8;
        case 0x7cf0ccu: goto label_7cf0cc;
        case 0x7cf0d0u: goto label_7cf0d0;
        case 0x7cf0d4u: goto label_7cf0d4;
        case 0x7cf0d8u: goto label_7cf0d8;
        case 0x7cf0dcu: goto label_7cf0dc;
        case 0x7cf0e0u: goto label_7cf0e0;
        case 0x7cf0e4u: goto label_7cf0e4;
        case 0x7cf0e8u: goto label_7cf0e8;
        case 0x7cf0ecu: goto label_7cf0ec;
        case 0x7cf0f0u: goto label_7cf0f0;
        case 0x7cf0f4u: goto label_7cf0f4;
        case 0x7cf0f8u: goto label_7cf0f8;
        case 0x7cf0fcu: goto label_7cf0fc;
        case 0x7cf100u: goto label_7cf100;
        case 0x7cf104u: goto label_7cf104;
        case 0x7cf108u: goto label_7cf108;
        case 0x7cf10cu: goto label_7cf10c;
        case 0x7cf110u: goto label_7cf110;
        case 0x7cf114u: goto label_7cf114;
        case 0x7cf118u: goto label_7cf118;
        case 0x7cf11cu: goto label_7cf11c;
        case 0x7cf120u: goto label_7cf120;
        case 0x7cf124u: goto label_7cf124;
        case 0x7cf128u: goto label_7cf128;
        case 0x7cf12cu: goto label_7cf12c;
        case 0x7cf130u: goto label_7cf130;
        case 0x7cf134u: goto label_7cf134;
        case 0x7cf138u: goto label_7cf138;
        case 0x7cf13cu: goto label_7cf13c;
        case 0x7cf140u: goto label_7cf140;
        case 0x7cf144u: goto label_7cf144;
        case 0x7cf148u: goto label_7cf148;
        case 0x7cf14cu: goto label_7cf14c;
        case 0x7cf150u: goto label_7cf150;
        case 0x7cf154u: goto label_7cf154;
        case 0x7cf158u: goto label_7cf158;
        case 0x7cf15cu: goto label_7cf15c;
        case 0x7cf160u: goto label_7cf160;
        case 0x7cf164u: goto label_7cf164;
        case 0x7cf168u: goto label_7cf168;
        case 0x7cf16cu: goto label_7cf16c;
        case 0x7cf170u: goto label_7cf170;
        case 0x7cf174u: goto label_7cf174;
        case 0x7cf178u: goto label_7cf178;
        case 0x7cf17cu: goto label_7cf17c;
        case 0x7cf180u: goto label_7cf180;
        case 0x7cf184u: goto label_7cf184;
        case 0x7cf188u: goto label_7cf188;
        case 0x7cf18cu: goto label_7cf18c;
        case 0x7cf190u: goto label_7cf190;
        case 0x7cf194u: goto label_7cf194;
        case 0x7cf198u: goto label_7cf198;
        case 0x7cf19cu: goto label_7cf19c;
        case 0x7cf1a0u: goto label_7cf1a0;
        case 0x7cf1a4u: goto label_7cf1a4;
        case 0x7cf1a8u: goto label_7cf1a8;
        case 0x7cf1acu: goto label_7cf1ac;
        case 0x7cf1b0u: goto label_7cf1b0;
        case 0x7cf1b4u: goto label_7cf1b4;
        case 0x7cf1b8u: goto label_7cf1b8;
        case 0x7cf1bcu: goto label_7cf1bc;
        case 0x7cf1c0u: goto label_7cf1c0;
        case 0x7cf1c4u: goto label_7cf1c4;
        case 0x7cf1c8u: goto label_7cf1c8;
        case 0x7cf1ccu: goto label_7cf1cc;
        case 0x7cf1d0u: goto label_7cf1d0;
        case 0x7cf1d4u: goto label_7cf1d4;
        case 0x7cf1d8u: goto label_7cf1d8;
        case 0x7cf1dcu: goto label_7cf1dc;
        case 0x7cf1e0u: goto label_7cf1e0;
        case 0x7cf1e4u: goto label_7cf1e4;
        case 0x7cf1e8u: goto label_7cf1e8;
        case 0x7cf1ecu: goto label_7cf1ec;
        default: break;
    }

    ctx->pc = 0x7cefa8u;

label_7cefa8:
    // 0x7cefa8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7cefa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7cefac:
    // 0x7cefac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7cefacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7cefb0:
    // 0x7cefb0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7cefb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7cefb4:
    // 0x7cefb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cefb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7cefb8:
    // 0x7cefb8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7cefb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7cefbc:
    // 0x7cefbc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7cefbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7cefc0:
    // 0x7cefc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7cefc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7cefc4:
    // 0x7cefc4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7cefc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7cefc8:
    // 0x7cefc8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7cefc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7cefcc:
    // 0x7cefcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cefccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7cefd0:
    // 0x7cefd0: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x7cefd0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_7cefd4:
    // 0x7cefd4: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x7cefd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_7cefd8:
    // 0x7cefd8: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x7cefd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 692)));
label_7cefdc:
    // 0x7cefdc: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
label_7cefe0:
    if (ctx->pc == 0x7CEFE0u) {
        ctx->pc = 0x7CEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEFDCu;
        // 0x7cefe0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CEFE4u;
        goto label_7cefe4;
    }
    ctx->pc = 0x7CEFDCu;
    {
        const bool branch_taken_0x7cefdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEFDCu;
        // 0x7cefe0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cefdc) {
            ctx->pc = 0x7CF1B8u;
            goto label_7cf1b8;
        }
    }
    ctx->pc = 0x7CEFE4u;
label_7cefe4:
    // 0x7cefe4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cefe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7cefe8:
    // 0x7cefe8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7cefe8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cefec:
    // 0x7cefec: 0x24668c9c  addiu       $a2, $v1, -0x7364
    ctx->pc = 0x7cefecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937756));
label_7ceff0:
    // 0x7ceff0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7ceff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ceff4:
    // 0x7ceff4: 0x90c2000e  lbu         $v0, 0xE($a2)
    ctx->pc = 0x7ceff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 14)));
label_7ceff8:
    // 0x7ceff8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_7ceffc:
    if (ctx->pc == 0x7CEFFCu) {
        ctx->pc = 0x7CEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEFF8u;
        // 0x7ceffc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF000u;
        goto label_7cf000;
    }
    ctx->pc = 0x7CEFF8u;
    {
        const bool branch_taken_0x7ceff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEFF8u;
        // 0x7ceffc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ceff8) {
            ctx->pc = 0x7CF02Cu;
            goto label_7cf02c;
        }
    }
    ctx->pc = 0x7CF000u;
label_7cf000:
    // 0x7cf000: 0x96220358  lhu         $v0, 0x358($s1)
    ctx->pc = 0x7cf000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 856)));
label_7cf004:
    // 0x7cf004: 0x8c638c9c  lw          $v1, -0x7364($v1)
    ctx->pc = 0x7cf004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937756)));
label_7cf008:
    // 0x7cf008: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x7cf008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7cf00c:
    // 0x7cf00c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7cf00cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7cf010:
    // 0x7cf010: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x7cf010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7cf014:
    // 0x7cf014: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7cf014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cf018:
    // 0x7cf018: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7cf018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7cf01c:
    // 0x7cf01c: 0x8c760000  lw          $s6, 0x0($v1)
    ctx->pc = 0x7cf01cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7cf020:
    // 0x7cf020: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7cf020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7cf024:
    // 0x7cf024: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x7cf024u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7cf028:
    // 0x7cf028: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x7cf028u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7cf02c:
    // 0x7cf02c: 0x24c2ff74  addiu       $v0, $a2, -0x8C
    ctx->pc = 0x7cf02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967156));
label_7cf030:
    // 0x7cf030: 0x90430017  lbu         $v1, 0x17($v0)
    ctx->pc = 0x7cf030u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
label_7cf034:
    // 0x7cf034: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_7cf038:
    if (ctx->pc == 0x7CF038u) {
        ctx->pc = 0x7CF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF034u;
        // 0x7cf038: 0xc4550010  lwc1        $f21, 0x10($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF03Cu;
        goto label_7cf03c;
    }
    ctx->pc = 0x7CF034u;
    {
        const bool branch_taken_0x7cf034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF034u;
        // 0x7cf038: 0xc4550010  lwc1        $f21, 0x10($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf034) {
            ctx->pc = 0x7CF04Cu;
            goto label_7cf04c;
        }
    }
    ctx->pc = 0x7CF03Cu;
label_7cf03c:
    // 0x7cf03c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x7cf03cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7cf040:
    // 0x7cf040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7cf040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7cf044:
    // 0x7cf044: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7cf044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cf048:
    // 0x7cf048: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x7cf048u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_7cf04c:
    // 0x7cf04c: 0x92220044  lbu         $v0, 0x44($s1)
    ctx->pc = 0x7cf04cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
label_7cf050:
    // 0x7cf050: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_7cf054:
    if (ctx->pc == 0x7CF054u) {
        ctx->pc = 0x7CF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF050u;
        // 0x7cf054: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF058u;
        goto label_7cf058;
    }
    ctx->pc = 0x7CF050u;
    {
        const bool branch_taken_0x7cf050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF050u;
        // 0x7cf054: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf050) {
            ctx->pc = 0x7CF188u;
            goto label_7cf188;
        }
    }
    ctx->pc = 0x7CF058u;
label_7cf058:
    // 0x7cf058: 0xc1fcd76  jal         func_7F35D8
label_7cf05c:
    if (ctx->pc == 0x7CF05Cu) {
        ctx->pc = 0x7CF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF058u;
        // 0x7cf05c: 0x262403a0  addiu       $a0, $s1, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF060u;
        goto label_7cf060;
    }
    ctx->pc = 0x7CF058u;
    SET_GPR_U32(ctx, 31, 0x7CF060u);
    ctx->pc = 0x7CF05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF058u;
    // 0x7cf05c: 0x262403a0  addiu       $a0, $s1, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x7CF058u, 0x7CF060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF060u;
label_7cf060:
    // 0x7cf060: 0xc6210200  lwc1        $f1, 0x200($s1)
    ctx->pc = 0x7cf060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7cf064:
    // 0x7cf064: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7cf064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7cf068:
    // 0x7cf068: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7cf068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7cf06c:
    // 0x7cf06c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x7cf06cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7cf070:
    // 0x7cf070: 0xe62003ac  swc1        $f0, 0x3AC($s1)
    ctx->pc = 0x7cf070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 940), bits); }
label_7cf074:
    // 0x7cf074: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7cf074u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_7cf078:
    // 0x7cf078: 0xe7815970  swc1        $f1, 0x5970($gp)
    ctx->pc = 0x7cf078u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22896), bits); }
label_7cf07c:
    // 0x7cf07c: 0x10000042  b           . + 4 + (0x42 << 2)
label_7cf080:
    if (ctx->pc == 0x7CF080u) {
        ctx->pc = 0x7CF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF07Cu;
        // 0x7cf080: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF084u;
        goto label_7cf084;
    }
    ctx->pc = 0x7CF07Cu;
    {
        const bool branch_taken_0x7cf07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF07Cu;
        // 0x7cf080: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf07c) {
            ctx->pc = 0x7CF188u;
            goto label_7cf188;
        }
    }
    ctx->pc = 0x7CF084u;
label_7cf084:
    // 0x7cf084: 0x0  nop
    ctx->pc = 0x7cf084u;
    // NOP
label_7cf088:
    // 0x7cf088: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7cf08c:
    if (ctx->pc == 0x7CF08Cu) {
        ctx->pc = 0x7CF090u;
        goto label_7cf090;
    }
    ctx->pc = 0x7CF088u;
    {
        const bool branch_taken_0x7cf088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf088) {
            ctx->pc = 0x7CF0B0u;
            goto label_7cf0b0;
        }
    }
    ctx->pc = 0x7CF090u;
label_7cf090:
    // 0x7cf090: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7cf094:
    if (ctx->pc == 0x7CF094u) {
        ctx->pc = 0x7CF098u;
        goto label_7cf098;
    }
    ctx->pc = 0x7CF090u;
    {
        const bool branch_taken_0x7cf090 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf090) {
            ctx->pc = 0x7CF0A8u;
            goto label_7cf0a8;
        }
    }
    ctx->pc = 0x7CF098u;
label_7cf098:
    // 0x7cf098: 0x280f809  jalr        $s4
label_7cf09c:
    if (ctx->pc == 0x7CF09Cu) {
        ctx->pc = 0x7CF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF098u;
        // 0x7cf09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0A0u;
        goto label_7cf0a0;
    }
    ctx->pc = 0x7CF098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7CF0A0u);
        ctx->pc = 0x7CF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF098u;
        // 0x7cf09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF098u, 0x7CF0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CF0A0u;
label_7cf0a0:
    // 0x7cf0a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7cf0a4:
    if (ctx->pc == 0x7CF0A4u) {
        ctx->pc = 0x7CF0A8u;
        goto label_7cf0a8;
    }
    ctx->pc = 0x7CF0A0u;
    {
        const bool branch_taken_0x7cf0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf0a0) {
            ctx->pc = 0x7CF0B0u;
            goto label_7cf0b0;
        }
    }
    ctx->pc = 0x7CF0A8u;
label_7cf0a8:
    // 0x7cf0a8: 0xc1f36f0  jal         func_7CDBC0
label_7cf0ac:
    if (ctx->pc == 0x7CF0ACu) {
        ctx->pc = 0x7CF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0A8u;
        // 0x7cf0ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0B0u;
        goto label_7cf0b0;
    }
    ctx->pc = 0x7CF0A8u;
    SET_GPR_U32(ctx, 31, 0x7CF0B0u);
    ctx->pc = 0x7CF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF0A8u;
    // 0x7cf0ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CDBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CDBC0u, 0x7CF0A8u, 0x7CF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF0B0u;
label_7cf0b0:
    // 0x7cf0b0: 0xc1f3944  jal         func_7CE510
label_7cf0b4:
    if (ctx->pc == 0x7CF0B4u) {
        ctx->pc = 0x7CF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0B0u;
        // 0x7cf0b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0B8u;
        goto label_7cf0b8;
    }
    ctx->pc = 0x7CF0B0u;
    SET_GPR_U32(ctx, 31, 0x7CF0B8u);
    ctx->pc = 0x7CF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF0B0u;
    // 0x7cf0b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE510u, 0x7CF0B0u, 0x7CF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF0B8u;
label_7cf0b8:
    // 0x7cf0b8: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_7cf0bc:
    if (ctx->pc == 0x7CF0BCu) {
        ctx->pc = 0x7CF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0B8u;
        // 0x7cf0bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0C0u;
        goto label_7cf0c0;
    }
    ctx->pc = 0x7CF0B8u;
    {
        const bool branch_taken_0x7cf0b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0B8u;
        // 0x7cf0bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf0b8) {
            ctx->pc = 0x7CF0D0u;
            goto label_7cf0d0;
        }
    }
    ctx->pc = 0x7CF0C0u;
label_7cf0c0:
    // 0x7cf0c0: 0x2a0f809  jalr        $s5
label_7cf0c4:
    if (ctx->pc == 0x7CF0C4u) {
        ctx->pc = 0x7CF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0C0u;
        // 0x7cf0c4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0C8u;
        goto label_7cf0c8;
    }
    ctx->pc = 0x7CF0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7CF0C8u);
        ctx->pc = 0x7CF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0C0u;
        // 0x7cf0c4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF0C0u, 0x7CF0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CF0C8u;
label_7cf0c8:
    // 0x7cf0c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7cf0cc:
    if (ctx->pc == 0x7CF0CCu) {
        ctx->pc = 0x7CF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0C8u;
        // 0x7cf0cc: 0xc62100b0  lwc1        $f1, 0xB0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0D0u;
        goto label_7cf0d0;
    }
    ctx->pc = 0x7CF0C8u;
    {
        const bool branch_taken_0x7cf0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0C8u;
        // 0x7cf0cc: 0xc62100b0  lwc1        $f1, 0xB0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf0c8) {
            ctx->pc = 0x7CF0DCu;
            goto label_7cf0dc;
        }
    }
    ctx->pc = 0x7CF0D0u;
label_7cf0d0:
    // 0x7cf0d0: 0xc1f38cc  jal         func_7CE330
label_7cf0d4:
    if (ctx->pc == 0x7CF0D4u) {
        ctx->pc = 0x7CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0D0u;
        // 0x7cf0d4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0D8u;
        goto label_7cf0d8;
    }
    ctx->pc = 0x7CF0D0u;
    SET_GPR_U32(ctx, 31, 0x7CF0D8u);
    ctx->pc = 0x7CF0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF0D0u;
    // 0x7cf0d4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE330u, 0x7CF0D0u, 0x7CF0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF0D8u;
label_7cf0d8:
    // 0x7cf0d8: 0xc62100b0  lwc1        $f1, 0xB0($s1)
    ctx->pc = 0x7cf0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7cf0dc:
    // 0x7cf0dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7cf0dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7cf0e0:
    // 0x7cf0e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7cf0e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7cf0e4:
    // 0x7cf0e4: 0x0  nop
    ctx->pc = 0x7cf0e4u;
    // NOP
label_7cf0e8:
    // 0x7cf0e8: 0x45020024  bc1fl       . + 4 + (0x24 << 2)
label_7cf0ec:
    if (ctx->pc == 0x7CF0ECu) {
        ctx->pc = 0x7CF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0E8u;
        // 0x7cf0ec: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF0F0u;
        goto label_7cf0f0;
    }
    ctx->pc = 0x7CF0E8u;
    {
        const bool branch_taken_0x7cf0e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7cf0e8) {
            ctx->pc = 0x7CF0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF0E8u;
            // 0x7cf0ec: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF17Cu;
            goto label_7cf17c;
        }
    }
    ctx->pc = 0x7CF0F0u;
label_7cf0f0:
    // 0x7cf0f0: 0x8e2203bc  lw          $v0, 0x3BC($s1)
    ctx->pc = 0x7cf0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 956)));
label_7cf0f4:
    // 0x7cf0f4: 0x8e2303c0  lw          $v1, 0x3C0($s1)
    ctx->pc = 0x7cf0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
label_7cf0f8:
    // 0x7cf0f8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7cf0f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7cf0fc:
    // 0x7cf0fc: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_7cf100:
    if (ctx->pc == 0x7CF100u) {
        ctx->pc = 0x7CF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF0FCu;
        // 0x7cf100: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF104u;
        goto label_7cf104;
    }
    ctx->pc = 0x7CF0FCu;
    {
        const bool branch_taken_0x7cf0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf0fc) {
            ctx->pc = 0x7CF100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF0FCu;
            // 0x7cf100: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF17Cu;
            goto label_7cf17c;
        }
    }
    ctx->pc = 0x7CF104u;
label_7cf104:
    // 0x7cf104: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_7cf108:
    if (ctx->pc == 0x7CF108u) {
        ctx->pc = 0x7CF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF104u;
        // 0x7cf108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF10Cu;
        goto label_7cf10c;
    }
    ctx->pc = 0x7CF104u;
    {
        const bool branch_taken_0x7cf104 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF104u;
        // 0x7cf108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf104) {
            ctx->pc = 0x7CF11Cu;
            goto label_7cf11c;
        }
    }
    ctx->pc = 0x7CF10Cu;
label_7cf10c:
    // 0x7cf10c: 0x2c0f809  jalr        $s6
label_7cf110:
    if (ctx->pc == 0x7CF110u) {
        ctx->pc = 0x7CF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF10Cu;
        // 0x7cf110: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF114u;
        goto label_7cf114;
    }
    ctx->pc = 0x7CF10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x7CF114u);
        ctx->pc = 0x7CF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF10Cu;
        // 0x7cf110: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF10Cu, 0x7CF114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CF114u;
label_7cf114:
    // 0x7cf114: 0x10000019  b           . + 4 + (0x19 << 2)
label_7cf118:
    if (ctx->pc == 0x7CF118u) {
        ctx->pc = 0x7CF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF114u;
        // 0x7cf118: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF11Cu;
        goto label_7cf11c;
    }
    ctx->pc = 0x7CF114u;
    {
        const bool branch_taken_0x7cf114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF114u;
        // 0x7cf118: 0xc62003b4  lwc1        $f0, 0x3B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf114) {
            ctx->pc = 0x7CF17Cu;
            goto label_7cf17c;
        }
    }
    ctx->pc = 0x7CF11Cu;
label_7cf11c:
    // 0x7cf11c: 0x92220044  lbu         $v0, 0x44($s1)
    ctx->pc = 0x7cf11cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
label_7cf120:
    // 0x7cf120: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7cf124:
    if (ctx->pc == 0x7CF124u) {
        ctx->pc = 0x7CF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF120u;
        // 0x7cf124: 0xc7805970  lwc1        $f0, 0x5970($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF128u;
        goto label_7cf128;
    }
    ctx->pc = 0x7CF120u;
    {
        const bool branch_taken_0x7cf120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF120u;
        // 0x7cf124: 0xc7805970  lwc1        $f0, 0x5970($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf120) {
            ctx->pc = 0x7CF130u;
            goto label_7cf130;
        }
    }
    ctx->pc = 0x7CF128u;
label_7cf128:
    // 0x7cf128: 0x10000002  b           . + 4 + (0x2 << 2)
label_7cf12c:
    if (ctx->pc == 0x7CF12Cu) {
        ctx->pc = 0x7CF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF128u;
        // 0x7cf12c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF130u;
        goto label_7cf130;
    }
    ctx->pc = 0x7CF128u;
    {
        const bool branch_taken_0x7cf128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF128u;
        // 0x7cf12c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf128) {
            ctx->pc = 0x7CF134u;
            goto label_7cf134;
        }
    }
    ctx->pc = 0x7CF130u;
label_7cf130:
    // 0x7cf130: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x7cf130u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_7cf134:
    // 0x7cf134: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x7cf134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
label_7cf138:
    // 0x7cf138: 0xc62103b0  lwc1        $f1, 0x3B0($s1)
    ctx->pc = 0x7cf138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7cf13c:
    // 0x7cf13c: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x7cf13cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7cf140:
    // 0x7cf140: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7cf140u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7cf144:
    // 0x7cf144: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7cf144u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7cf148:
    // 0x7cf148: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7cf148u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7cf14c:
    // 0x7cf14c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_7cf150:
    if (ctx->pc == 0x7CF150u) {
        ctx->pc = 0x7CF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF14Cu;
        // 0x7cf150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF154u;
        goto label_7cf154;
    }
    ctx->pc = 0x7CF14Cu;
    {
        const bool branch_taken_0x7cf14c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF14Cu;
        // 0x7cf150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf14c) {
            ctx->pc = 0x7CF168u;
            goto label_7cf168;
        }
    }
    ctx->pc = 0x7CF154u;
label_7cf154:
    // 0x7cf154: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cf154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cf158:
    // 0x7cf158: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7cf158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7cf15c:
    // 0x7cf15c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7cf15cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7cf160:
    // 0x7cf160: 0xc1f3712  jal         func_7CDC48
label_7cf164:
    if (ctx->pc == 0x7CF164u) {
        ctx->pc = 0x7CF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF160u;
        // 0x7cf164: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF168u;
        goto label_7cf168;
    }
    ctx->pc = 0x7CF160u;
    SET_GPR_U32(ctx, 31, 0x7CF168u);
    ctx->pc = 0x7CF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF160u;
    // 0x7cf164: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CDC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CDC48u, 0x7CF160u, 0x7CF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF168u;
label_7cf168:
    // 0x7cf168: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x7cf168u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7cf16c:
    // 0x7cf16c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7cf16cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7cf170:
    // 0x7cf170: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x7cf170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7cf174:
    // 0x7cf174: 0xe62003b0  swc1        $f0, 0x3B0($s1)
    ctx->pc = 0x7cf174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 944), bits); }
label_7cf178:
    // 0x7cf178: 0xc62003b4  lwc1        $f0, 0x3B4($s1)
    ctx->pc = 0x7cf178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7cf17c:
    // 0x7cf17c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7cf17cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7cf180:
    // 0x7cf180: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x7cf180u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_7cf184:
    // 0x7cf184: 0xe62003b4  swc1        $f0, 0x3B4($s1)
    ctx->pc = 0x7cf184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 948), bits); }
label_7cf188:
    // 0x7cf188: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x7cf188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_7cf18c:
    // 0x7cf18c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_7cf190:
    if (ctx->pc == 0x7CF190u) {
        ctx->pc = 0x7CF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF18Cu;
        // 0x7cf190: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF194u;
        goto label_7cf194;
    }
    ctx->pc = 0x7CF18Cu;
    {
        const bool branch_taken_0x7cf18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF18Cu;
        // 0x7cf190: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf18c) {
            ctx->pc = 0x7CF1BCu;
            goto label_7cf1bc;
        }
    }
    ctx->pc = 0x7CF194u;
label_7cf194:
    // 0x7cf194: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x7cf194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_7cf198:
    // 0x7cf198: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7cf19c:
    if (ctx->pc == 0x7CF19Cu) {
        ctx->pc = 0x7CF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF198u;
        // 0x7cf19c: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 692)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF1A0u;
        goto label_7cf1a0;
    }
    ctx->pc = 0x7CF198u;
    {
        const bool branch_taken_0x7cf198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cf198) {
            ctx->pc = 0x7CF19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF198u;
            // 0x7cf19c: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 692)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF1B0u;
            goto label_7cf1b0;
        }
    }
    ctx->pc = 0x7CF1A0u;
label_7cf1a0:
    // 0x7cf1a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cf1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7cf1a4:
    // 0x7cf1a4: 0xc1f3888  jal         func_7CE220
label_7cf1a8:
    if (ctx->pc == 0x7CF1A8u) {
        ctx->pc = 0x7CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF1A4u;
        // 0x7cf1a8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF1ACu;
        goto label_7cf1ac;
    }
    ctx->pc = 0x7CF1A4u;
    SET_GPR_U32(ctx, 31, 0x7CF1ACu);
    ctx->pc = 0x7CF1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF1A4u;
    // 0x7cf1a8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE220u, 0x7CF1A4u, 0x7CF1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF1ACu;
label_7cf1ac:
    // 0x7cf1ac: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x7cf1acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 692)));
label_7cf1b0:
    // 0x7cf1b0: 0x5440ffb5  bnel        $v0, $zero, . + 4 + (-0x4B << 2)
label_7cf1b4:
    if (ctx->pc == 0x7CF1B4u) {
        ctx->pc = 0x7CF1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF1B0u;
        // 0x7cf1b4: 0x8e2203bc  lw          $v0, 0x3BC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 956)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF1B8u;
        goto label_7cf1b8;
    }
    ctx->pc = 0x7CF1B0u;
    {
        const bool branch_taken_0x7cf1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cf1b0) {
            ctx->pc = 0x7CF1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF1B0u;
            // 0x7cf1b4: 0x8e2203bc  lw          $v0, 0x3BC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf088;
        }
    }
    ctx->pc = 0x7CF1B8u;
label_7cf1b8:
    // 0x7cf1b8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7cf1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7cf1bc:
    // 0x7cf1bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7cf1bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cf1c0:
    // 0x7cf1c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7cf1c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7cf1c4:
    // 0x7cf1c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7cf1c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7cf1c8:
    // 0x7cf1c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7cf1c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7cf1cc:
    // 0x7cf1cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7cf1ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7cf1d0:
    // 0x7cf1d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7cf1d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7cf1d4:
    // 0x7cf1d4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7cf1d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7cf1d8:
    // 0x7cf1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cf1dc:
    // 0x7cf1dc: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x7cf1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7cf1e0:
    // 0x7cf1e0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7cf1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7cf1e4:
    // 0x7cf1e4: 0x3e00008  jr          $ra
label_7cf1e8:
    if (ctx->pc == 0x7CF1E8u) {
        ctx->pc = 0x7CF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF1E4u;
        // 0x7cf1e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CF1ECu;
        goto label_7cf1ec;
    }
    ctx->pc = 0x7CF1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF1E4u;
        // 0x7cf1e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF1ECu;
label_7cf1ec:
    // 0x7cf1ec: 0x0  nop
    ctx->pc = 0x7cf1ecu;
    // NOP
}
