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

// Function: FUN_002defa8
// Address: 0x2defa8 - 0x2df288
void FUN_002defa8_0x2defa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002defa8_0x2defa8");
#endif

    switch (ctx->pc) {
        case 0x2defa8u: goto label_2defa8;
        case 0x2defacu: goto label_2defac;
        case 0x2defb0u: goto label_2defb0;
        case 0x2defb4u: goto label_2defb4;
        case 0x2defb8u: goto label_2defb8;
        case 0x2defbcu: goto label_2defbc;
        case 0x2defc0u: goto label_2defc0;
        case 0x2defc4u: goto label_2defc4;
        case 0x2defc8u: goto label_2defc8;
        case 0x2defccu: goto label_2defcc;
        case 0x2defd0u: goto label_2defd0;
        case 0x2defd4u: goto label_2defd4;
        case 0x2defd8u: goto label_2defd8;
        case 0x2defdcu: goto label_2defdc;
        case 0x2defe0u: goto label_2defe0;
        case 0x2defe4u: goto label_2defe4;
        case 0x2defe8u: goto label_2defe8;
        case 0x2defecu: goto label_2defec;
        case 0x2deff0u: goto label_2deff0;
        case 0x2deff4u: goto label_2deff4;
        case 0x2deff8u: goto label_2deff8;
        case 0x2deffcu: goto label_2deffc;
        case 0x2df000u: goto label_2df000;
        case 0x2df004u: goto label_2df004;
        case 0x2df008u: goto label_2df008;
        case 0x2df00cu: goto label_2df00c;
        case 0x2df010u: goto label_2df010;
        case 0x2df014u: goto label_2df014;
        case 0x2df018u: goto label_2df018;
        case 0x2df01cu: goto label_2df01c;
        case 0x2df020u: goto label_2df020;
        case 0x2df024u: goto label_2df024;
        case 0x2df028u: goto label_2df028;
        case 0x2df02cu: goto label_2df02c;
        case 0x2df030u: goto label_2df030;
        case 0x2df034u: goto label_2df034;
        case 0x2df038u: goto label_2df038;
        case 0x2df03cu: goto label_2df03c;
        case 0x2df040u: goto label_2df040;
        case 0x2df044u: goto label_2df044;
        case 0x2df048u: goto label_2df048;
        case 0x2df04cu: goto label_2df04c;
        case 0x2df050u: goto label_2df050;
        case 0x2df054u: goto label_2df054;
        case 0x2df058u: goto label_2df058;
        case 0x2df05cu: goto label_2df05c;
        case 0x2df060u: goto label_2df060;
        case 0x2df064u: goto label_2df064;
        case 0x2df068u: goto label_2df068;
        case 0x2df06cu: goto label_2df06c;
        case 0x2df070u: goto label_2df070;
        case 0x2df074u: goto label_2df074;
        case 0x2df078u: goto label_2df078;
        case 0x2df07cu: goto label_2df07c;
        case 0x2df080u: goto label_2df080;
        case 0x2df084u: goto label_2df084;
        case 0x2df088u: goto label_2df088;
        case 0x2df08cu: goto label_2df08c;
        case 0x2df090u: goto label_2df090;
        case 0x2df094u: goto label_2df094;
        case 0x2df098u: goto label_2df098;
        case 0x2df09cu: goto label_2df09c;
        case 0x2df0a0u: goto label_2df0a0;
        case 0x2df0a4u: goto label_2df0a4;
        case 0x2df0a8u: goto label_2df0a8;
        case 0x2df0acu: goto label_2df0ac;
        case 0x2df0b0u: goto label_2df0b0;
        case 0x2df0b4u: goto label_2df0b4;
        case 0x2df0b8u: goto label_2df0b8;
        case 0x2df0bcu: goto label_2df0bc;
        case 0x2df0c0u: goto label_2df0c0;
        case 0x2df0c4u: goto label_2df0c4;
        case 0x2df0c8u: goto label_2df0c8;
        case 0x2df0ccu: goto label_2df0cc;
        case 0x2df0d0u: goto label_2df0d0;
        case 0x2df0d4u: goto label_2df0d4;
        case 0x2df0d8u: goto label_2df0d8;
        case 0x2df0dcu: goto label_2df0dc;
        case 0x2df0e0u: goto label_2df0e0;
        case 0x2df0e4u: goto label_2df0e4;
        case 0x2df0e8u: goto label_2df0e8;
        case 0x2df0ecu: goto label_2df0ec;
        case 0x2df0f0u: goto label_2df0f0;
        case 0x2df0f4u: goto label_2df0f4;
        case 0x2df0f8u: goto label_2df0f8;
        case 0x2df0fcu: goto label_2df0fc;
        case 0x2df100u: goto label_2df100;
        case 0x2df104u: goto label_2df104;
        case 0x2df108u: goto label_2df108;
        case 0x2df10cu: goto label_2df10c;
        case 0x2df110u: goto label_2df110;
        case 0x2df114u: goto label_2df114;
        case 0x2df118u: goto label_2df118;
        case 0x2df11cu: goto label_2df11c;
        case 0x2df120u: goto label_2df120;
        case 0x2df124u: goto label_2df124;
        case 0x2df128u: goto label_2df128;
        case 0x2df12cu: goto label_2df12c;
        case 0x2df130u: goto label_2df130;
        case 0x2df134u: goto label_2df134;
        case 0x2df138u: goto label_2df138;
        case 0x2df13cu: goto label_2df13c;
        case 0x2df140u: goto label_2df140;
        case 0x2df144u: goto label_2df144;
        case 0x2df148u: goto label_2df148;
        case 0x2df14cu: goto label_2df14c;
        case 0x2df150u: goto label_2df150;
        case 0x2df154u: goto label_2df154;
        case 0x2df158u: goto label_2df158;
        case 0x2df15cu: goto label_2df15c;
        case 0x2df160u: goto label_2df160;
        case 0x2df164u: goto label_2df164;
        case 0x2df168u: goto label_2df168;
        case 0x2df16cu: goto label_2df16c;
        case 0x2df170u: goto label_2df170;
        case 0x2df174u: goto label_2df174;
        case 0x2df178u: goto label_2df178;
        case 0x2df17cu: goto label_2df17c;
        case 0x2df180u: goto label_2df180;
        case 0x2df184u: goto label_2df184;
        case 0x2df188u: goto label_2df188;
        case 0x2df18cu: goto label_2df18c;
        case 0x2df190u: goto label_2df190;
        case 0x2df194u: goto label_2df194;
        case 0x2df198u: goto label_2df198;
        case 0x2df19cu: goto label_2df19c;
        case 0x2df1a0u: goto label_2df1a0;
        case 0x2df1a4u: goto label_2df1a4;
        case 0x2df1a8u: goto label_2df1a8;
        case 0x2df1acu: goto label_2df1ac;
        case 0x2df1b0u: goto label_2df1b0;
        case 0x2df1b4u: goto label_2df1b4;
        case 0x2df1b8u: goto label_2df1b8;
        case 0x2df1bcu: goto label_2df1bc;
        case 0x2df1c0u: goto label_2df1c0;
        case 0x2df1c4u: goto label_2df1c4;
        case 0x2df1c8u: goto label_2df1c8;
        case 0x2df1ccu: goto label_2df1cc;
        case 0x2df1d0u: goto label_2df1d0;
        case 0x2df1d4u: goto label_2df1d4;
        case 0x2df1d8u: goto label_2df1d8;
        case 0x2df1dcu: goto label_2df1dc;
        case 0x2df1e0u: goto label_2df1e0;
        case 0x2df1e4u: goto label_2df1e4;
        case 0x2df1e8u: goto label_2df1e8;
        case 0x2df1ecu: goto label_2df1ec;
        case 0x2df1f0u: goto label_2df1f0;
        case 0x2df1f4u: goto label_2df1f4;
        case 0x2df1f8u: goto label_2df1f8;
        case 0x2df1fcu: goto label_2df1fc;
        case 0x2df200u: goto label_2df200;
        case 0x2df204u: goto label_2df204;
        case 0x2df208u: goto label_2df208;
        case 0x2df20cu: goto label_2df20c;
        case 0x2df210u: goto label_2df210;
        case 0x2df214u: goto label_2df214;
        case 0x2df218u: goto label_2df218;
        case 0x2df21cu: goto label_2df21c;
        case 0x2df220u: goto label_2df220;
        case 0x2df224u: goto label_2df224;
        case 0x2df228u: goto label_2df228;
        case 0x2df22cu: goto label_2df22c;
        case 0x2df230u: goto label_2df230;
        case 0x2df234u: goto label_2df234;
        case 0x2df238u: goto label_2df238;
        case 0x2df23cu: goto label_2df23c;
        case 0x2df240u: goto label_2df240;
        case 0x2df244u: goto label_2df244;
        case 0x2df248u: goto label_2df248;
        case 0x2df24cu: goto label_2df24c;
        case 0x2df250u: goto label_2df250;
        case 0x2df254u: goto label_2df254;
        case 0x2df258u: goto label_2df258;
        case 0x2df25cu: goto label_2df25c;
        case 0x2df260u: goto label_2df260;
        case 0x2df264u: goto label_2df264;
        case 0x2df268u: goto label_2df268;
        case 0x2df26cu: goto label_2df26c;
        case 0x2df270u: goto label_2df270;
        case 0x2df274u: goto label_2df274;
        case 0x2df278u: goto label_2df278;
        case 0x2df27cu: goto label_2df27c;
        case 0x2df280u: goto label_2df280;
        case 0x2df284u: goto label_2df284;
        default: break;
    }

    ctx->pc = 0x2defa8u;

label_2defa8:
    // 0x2defa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2defa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2defac:
    // 0x2defac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2defacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2defb0:
    // 0x2defb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2defb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2defb4:
    // 0x2defb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2defb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2defb8:
    // 0x2defb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2defb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2defbc:
    // 0x2defbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2defbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2defc0:
    // 0x2defc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2defc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2defc4:
    // 0x2defc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2defc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2defc8:
    // 0x2defc8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2defc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2defcc:
    // 0x2defcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2defccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2defd0:
    // 0x2defd0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2defd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2defd4:
    // 0x2defd4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2defd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2defd8:
    // 0x2defd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2defd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2defdc:
    // 0x2defdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2defdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2defe0:
    // 0x2defe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2defe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2defe4:
    // 0x2defe4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2defe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2defe8:
    // 0x2defe8: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2defe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2defec:
    // 0x2defec: 0xc0b609c  jal         func_2D8270
label_2deff0:
    if (ctx->pc == 0x2DEFF0u) {
        ctx->pc = 0x2DEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFECu;
        // 0x2deff0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEFF4u;
        goto label_2deff4;
    }
    ctx->pc = 0x2DEFECu;
    SET_GPR_U32(ctx, 31, 0x2DEFF4u);
    ctx->pc = 0x2DEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEFECu;
    // 0x2deff0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DEFECu, 0x2DEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEFF4u;
label_2deff4:
    // 0x2deff4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2deff8:
    // 0x2deff8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2deffc:
    if (ctx->pc == 0x2DEFFCu) {
        ctx->pc = 0x2DF000u;
        goto label_2df000;
    }
    ctx->pc = 0x2DEFF8u;
    {
        const bool branch_taken_0x2deff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2deff8) {
            ctx->pc = 0x2DF024u;
            goto label_2df024;
        }
    }
    ctx->pc = 0x2DF000u;
label_2df000:
    // 0x2df000: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df004:
    // 0x2df004: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df008:
    // 0x2df008: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df00c:
    if (ctx->pc == 0x2DF00Cu) {
        ctx->pc = 0x2DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF008u;
        // 0x2df00c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF010u;
        goto label_2df010;
    }
    ctx->pc = 0x2DF008u;
    {
        const bool branch_taken_0x2df008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF008u;
        // 0x2df00c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df008) {
            ctx->pc = 0x2DF020u;
            goto label_2df020;
        }
    }
    ctx->pc = 0x2DF010u;
label_2df010:
    // 0x2df010: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df014:
    // 0x2df014: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df018:
    // 0x2df018: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df01c:
    if (ctx->pc == 0x2DF01Cu) {
        ctx->pc = 0x2DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF018u;
        // 0x2df01c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF020u;
        goto label_2df020;
    }
    ctx->pc = 0x2DF018u;
    {
        const bool branch_taken_0x2df018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF018u;
        // 0x2df01c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df018) {
            ctx->pc = 0x2DF024u;
            goto label_2df024;
        }
    }
    ctx->pc = 0x2DF020u;
label_2df020:
    // 0x2df020: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df020u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df024:
    // 0x2df024: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2df028:
    if (ctx->pc == 0x2DF028u) {
        ctx->pc = 0x2DF028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF024u;
        // 0x2df028: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF02Cu;
        goto label_2df02c;
    }
    ctx->pc = 0x2DF024u;
    {
        const bool branch_taken_0x2df024 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df024) {
            ctx->pc = 0x2DF028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF024u;
            // 0x2df028: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF1E4u;
            goto label_2df1e4;
        }
    }
    ctx->pc = 0x2DF02Cu;
label_2df02c:
    // 0x2df02c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df030:
    // 0x2df030: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df034:
    // 0x2df034: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df038:
    // 0x2df038: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df03c:
    if (ctx->pc == 0x2DF03Cu) {
        ctx->pc = 0x2DF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF038u;
        // 0x2df03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF040u;
        goto label_2df040;
    }
    ctx->pc = 0x2DF038u;
    {
        const bool branch_taken_0x2df038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF038u;
        // 0x2df03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df038) {
            ctx->pc = 0x2DF048u;
            goto label_2df048;
        }
    }
    ctx->pc = 0x2DF040u;
label_2df040:
    // 0x2df040: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df044:
    // 0x2df044: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df044u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df048:
    // 0x2df048: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2df04c:
    if (ctx->pc == 0x2DF04Cu) {
        ctx->pc = 0x2DF050u;
        goto label_2df050;
    }
    ctx->pc = 0x2DF048u;
    {
        const bool branch_taken_0x2df048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df048) {
            ctx->pc = 0x2DF120u;
            goto label_2df120;
        }
    }
    ctx->pc = 0x2DF050u;
label_2df050:
    // 0x2df050: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df054:
    // 0x2df054: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df058:
    // 0x2df058: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df05c:
    if (ctx->pc == 0x2DF05Cu) {
        ctx->pc = 0x2DF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF058u;
        // 0x2df05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF060u;
        goto label_2df060;
    }
    ctx->pc = 0x2DF058u;
    {
        const bool branch_taken_0x2df058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF058u;
        // 0x2df05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df058) {
            ctx->pc = 0x2DF068u;
            goto label_2df068;
        }
    }
    ctx->pc = 0x2DF060u;
label_2df060:
    // 0x2df060: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df064:
    // 0x2df064: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df064u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df068:
    // 0x2df068: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2df06c:
    if (ctx->pc == 0x2DF06Cu) {
        ctx->pc = 0x2DF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF068u;
        // 0x2df06c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF070u;
        goto label_2df070;
    }
    ctx->pc = 0x2DF068u;
    {
        const bool branch_taken_0x2df068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF068u;
        // 0x2df06c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df068) {
            ctx->pc = 0x2DF120u;
            goto label_2df120;
        }
    }
    ctx->pc = 0x2DF070u;
label_2df070:
    // 0x2df070: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2df070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df074:
    // 0x2df074: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2df074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df078:
    // 0x2df078: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2df078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2df07c:
    // 0x2df07c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df080:
    if (ctx->pc == 0x2DF080u) {
        ctx->pc = 0x2DF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF07Cu;
        // 0x2df080: 0x628818  mult        $s1, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF084u;
        goto label_2df084;
    }
    ctx->pc = 0x2DF07Cu;
    {
        const bool branch_taken_0x2df07c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF07Cu;
        // 0x2df080: 0x628818  mult        $s1, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df07c) {
            ctx->pc = 0x2DF0ECu;
            goto label_2df0ec;
        }
    }
    ctx->pc = 0x2DF084u;
label_2df084:
    // 0x2df084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df088:
    // 0x2df088: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df08c:
    // 0x2df08c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df090:
    // 0x2df090: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df094:
    // 0x2df094: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df098:
    // 0x2df098: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df09c:
    // 0x2df09c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2df09cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2df0a0:
    // 0x2df0a0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df0a4:
    // 0x2df0a4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df0a8:
    // 0x2df0a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df0ac:
    // 0x2df0ac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df0b0:
    // 0x2df0b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df0b4:
    if (ctx->pc == 0x2DF0B4u) {
        ctx->pc = 0x2DF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0B0u;
        // 0x2df0b4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0B8u;
        goto label_2df0b8;
    }
    ctx->pc = 0x2DF0B0u;
    {
        const bool branch_taken_0x2df0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df0b0) {
            ctx->pc = 0x2DF0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF0B0u;
            // 0x2df0b4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF0CCu;
            goto label_2df0cc;
        }
    }
    ctx->pc = 0x2DF0B8u;
label_2df0b8:
    // 0x2df0b8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df0bc:
    // 0x2df0bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df0c0:
    // 0x2df0c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df0c4:
    // 0x2df0c4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df0c8:
    if (ctx->pc == 0x2DF0C8u) {
        ctx->pc = 0x2DF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0C4u;
        // 0x2df0c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0CCu;
        goto label_2df0cc;
    }
    ctx->pc = 0x2DF0C4u;
    {
        const bool branch_taken_0x2df0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0C4u;
        // 0x2df0c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0c4) {
            ctx->pc = 0x2DF0E0u;
            goto label_2df0e0;
        }
    }
    ctx->pc = 0x2DF0CCu;
label_2df0cc:
    // 0x2df0cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df0d0:
    // 0x2df0d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df0d4:
    // 0x2df0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df0d8:
    // 0x2df0d8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df0dc:
    // 0x2df0dc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df0e0:
    // 0x2df0e0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df0e4:
    // 0x2df0e4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2df0e8:
    if (ctx->pc == 0x2DF0E8u) {
        ctx->pc = 0x2DF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0E4u;
        // 0x2df0e8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0ECu;
        goto label_2df0ec;
    }
    ctx->pc = 0x2DF0E4u;
    {
        const bool branch_taken_0x2df0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0E4u;
        // 0x2df0e8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0e4) {
            ctx->pc = 0x2DF1E0u;
            goto label_2df1e0;
        }
    }
    ctx->pc = 0x2DF0ECu;
label_2df0ec:
    // 0x2df0ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df0f0:
    // 0x2df0f0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df0f4:
    // 0x2df0f4: 0x40f809  jalr        $v0
label_2df0f8:
    if (ctx->pc == 0x2DF0F8u) {
        ctx->pc = 0x2DF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F4u;
        // 0x2df0f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF0FCu;
        goto label_2df0fc;
    }
    ctx->pc = 0x2DF0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF0FCu);
        ctx->pc = 0x2DF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F4u;
        // 0x2df0f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF0F4u, 0x2DF0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF0FCu;
label_2df0fc:
    // 0x2df0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df100:
    // 0x2df100: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df104:
    // 0x2df104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df108:
    // 0x2df108: 0xc0ca318  jal         func_328C60
label_2df10c:
    if (ctx->pc == 0x2DF10Cu) {
        ctx->pc = 0x2DF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF108u;
        // 0x2df10c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF110u;
        goto label_2df110;
    }
    ctx->pc = 0x2DF108u;
    SET_GPR_U32(ctx, 31, 0x2DF110u);
    ctx->pc = 0x2DF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF108u;
    // 0x2df10c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF108u, 0x2DF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF110u;
label_2df110:
    // 0x2df110: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df114:
    // 0x2df114: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df118:
    // 0x2df118: 0x10000030  b           . + 4 + (0x30 << 2)
label_2df11c:
    if (ctx->pc == 0x2DF11Cu) {
        ctx->pc = 0x2DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF118u;
        // 0x2df11c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF120u;
        goto label_2df120;
    }
    ctx->pc = 0x2DF118u;
    {
        const bool branch_taken_0x2df118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF118u;
        // 0x2df11c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df118) {
            ctx->pc = 0x2DF1DCu;
            goto label_2df1dc;
        }
    }
    ctx->pc = 0x2DF120u;
label_2df120:
    // 0x2df120: 0xc0c5bba  jal         func_316EE8
label_2df124:
    if (ctx->pc == 0x2DF124u) {
        ctx->pc = 0x2DF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF120u;
        // 0x2df124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF128u;
        goto label_2df128;
    }
    ctx->pc = 0x2DF120u;
    SET_GPR_U32(ctx, 31, 0x2DF128u);
    ctx->pc = 0x2DF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF120u;
    // 0x2df124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF120u, 0x2DF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF128u;
label_2df128:
    // 0x2df128: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df128u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df12c:
    // 0x2df12c: 0xc0c5bba  jal         func_316EE8
label_2df130:
    if (ctx->pc == 0x2DF130u) {
        ctx->pc = 0x2DF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF12Cu;
        // 0x2df130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF134u;
        goto label_2df134;
    }
    ctx->pc = 0x2DF12Cu;
    SET_GPR_U32(ctx, 31, 0x2DF134u);
    ctx->pc = 0x2DF130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF12Cu;
    // 0x2df130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF12Cu, 0x2DF134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF134u;
label_2df134:
    // 0x2df134: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df134u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df138:
    // 0x2df138: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2df138u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2df13c:
    // 0x2df13c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df140:
    if (ctx->pc == 0x2DF140u) {
        ctx->pc = 0x2DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF13Cu;
        // 0x2df140: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF144u;
        goto label_2df144;
    }
    ctx->pc = 0x2DF13Cu;
    {
        const bool branch_taken_0x2df13c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF13Cu;
        // 0x2df140: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df13c) {
            ctx->pc = 0x2DF1ACu;
            goto label_2df1ac;
        }
    }
    ctx->pc = 0x2DF144u;
label_2df144:
    // 0x2df144: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df148:
    // 0x2df148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df14c:
    // 0x2df14c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df150:
    // 0x2df150: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df154:
    // 0x2df154: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df158:
    // 0x2df158: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df15c:
    // 0x2df15c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2df15cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2df160:
    // 0x2df160: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df164:
    // 0x2df164: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df168:
    // 0x2df168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df16c:
    // 0x2df16c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df170:
    // 0x2df170: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df174:
    if (ctx->pc == 0x2DF174u) {
        ctx->pc = 0x2DF174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF170u;
        // 0x2df174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF178u;
        goto label_2df178;
    }
    ctx->pc = 0x2DF170u;
    {
        const bool branch_taken_0x2df170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df170) {
            ctx->pc = 0x2DF174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF170u;
            // 0x2df174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF18Cu;
            goto label_2df18c;
        }
    }
    ctx->pc = 0x2DF178u;
label_2df178:
    // 0x2df178: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df17c:
    // 0x2df17c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df180:
    // 0x2df180: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df184:
    // 0x2df184: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df188:
    if (ctx->pc == 0x2DF188u) {
        ctx->pc = 0x2DF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF184u;
        // 0x2df188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF18Cu;
        goto label_2df18c;
    }
    ctx->pc = 0x2DF184u;
    {
        const bool branch_taken_0x2df184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF184u;
        // 0x2df188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df184) {
            ctx->pc = 0x2DF1A0u;
            goto label_2df1a0;
        }
    }
    ctx->pc = 0x2DF18Cu;
label_2df18c:
    // 0x2df18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df190:
    // 0x2df190: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df194:
    // 0x2df194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df198:
    // 0x2df198: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df19c:
    // 0x2df19c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df19cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df1a0:
    // 0x2df1a0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df1a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df1a4:
    // 0x2df1a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df1a8:
    if (ctx->pc == 0x2DF1A8u) {
        ctx->pc = 0x2DF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1A4u;
        // 0x2df1a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1ACu;
        goto label_2df1ac;
    }
    ctx->pc = 0x2DF1A4u;
    {
        const bool branch_taken_0x2df1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1A4u;
        // 0x2df1a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1a4) {
            ctx->pc = 0x2DF1E0u;
            goto label_2df1e0;
        }
    }
    ctx->pc = 0x2DF1ACu;
label_2df1ac:
    // 0x2df1ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df1b0:
    // 0x2df1b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df1b4:
    // 0x2df1b4: 0x40f809  jalr        $v0
label_2df1b8:
    if (ctx->pc == 0x2DF1B8u) {
        ctx->pc = 0x2DF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1B4u;
        // 0x2df1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1BCu;
        goto label_2df1bc;
    }
    ctx->pc = 0x2DF1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF1BCu);
        ctx->pc = 0x2DF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1B4u;
        // 0x2df1b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF1B4u, 0x2DF1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF1BCu;
label_2df1bc:
    // 0x2df1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df1c0:
    // 0x2df1c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2df1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2df1c4:
    // 0x2df1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df1c8:
    // 0x2df1c8: 0xc0ca318  jal         func_328C60
label_2df1cc:
    if (ctx->pc == 0x2DF1CCu) {
        ctx->pc = 0x2DF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1C8u;
        // 0x2df1cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1D0u;
        goto label_2df1d0;
    }
    ctx->pc = 0x2DF1C8u;
    SET_GPR_U32(ctx, 31, 0x2DF1D0u);
    ctx->pc = 0x2DF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1C8u;
    // 0x2df1cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF1C8u, 0x2DF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF1D0u;
label_2df1d0:
    // 0x2df1d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df1d4:
    // 0x2df1d4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df1d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df1d8:
    // 0x2df1d8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2df1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2df1dc:
    // 0x2df1dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df1e0:
    // 0x2df1e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df1e4:
    // 0x2df1e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df1e8:
    // 0x2df1e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df1ec:
    if (ctx->pc == 0x2DF1ECu) {
        ctx->pc = 0x2DF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1E8u;
        // 0x2df1ec: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF1F0u;
        goto label_2df1f0;
    }
    ctx->pc = 0x2DF1E8u;
    {
        const bool branch_taken_0x2df1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1E8u;
        // 0x2df1ec: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1e8) {
            ctx->pc = 0x2DF238u;
            goto label_2df238;
        }
    }
    ctx->pc = 0x2DF1F0u;
label_2df1f0:
    // 0x2df1f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df1f4:
    // 0x2df1f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df1f8:
    // 0x2df1f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df1fc:
    // 0x2df1fc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df200:
    // 0x2df200: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df204:
    // 0x2df204: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df208:
    // 0x2df208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df20c:
    // 0x2df20c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df210:
    // 0x2df210: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df214:
    // 0x2df214: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df218:
    // 0x2df218: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df21c:
    // 0x2df21c: 0xa0f809  jalr        $a1
label_2df220:
    if (ctx->pc == 0x2DF220u) {
        ctx->pc = 0x2DF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF21Cu;
        // 0x2df220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF224u;
        goto label_2df224;
    }
    ctx->pc = 0x2DF21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF224u);
        ctx->pc = 0x2DF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF21Cu;
        // 0x2df220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF21Cu, 0x2DF224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF224u;
label_2df224:
    // 0x2df224: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df228:
    // 0x2df228: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df22c:
    if (ctx->pc == 0x2DF22Cu) {
        ctx->pc = 0x2DF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF228u;
        // 0x2df22c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF230u;
        goto label_2df230;
    }
    ctx->pc = 0x2DF228u;
    {
        const bool branch_taken_0x2df228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF228u;
        // 0x2df22c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df228) {
            ctx->pc = 0x2DF1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df1f8;
        }
    }
    ctx->pc = 0x2DF230u;
label_2df230:
    // 0x2df230: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df234:
    // 0x2df234: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df234u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df238:
    // 0x2df238: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df23c:
    // 0x2df23c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df240:
    // 0x2df240: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df244:
    // 0x2df244: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df248:
    // 0x2df248: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df24c:
    // 0x2df24c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df24cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df250:
    // 0x2df250: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df250u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df254:
    // 0x2df254: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2df258:
    // 0x2df258: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df25c:
    // 0x2df25c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df260:
    // 0x2df260: 0x60f809  jalr        $v1
label_2df264:
    if (ctx->pc == 0x2DF264u) {
        ctx->pc = 0x2DF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF260u;
        // 0x2df264: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF268u;
        goto label_2df268;
    }
    ctx->pc = 0x2DF260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF268u);
        ctx->pc = 0x2DF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF260u;
        // 0x2df264: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF260u, 0x2DF268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF268u;
label_2df268:
    // 0x2df268: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df26c:
    // 0x2df26c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df270:
    // 0x2df270: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df274:
    // 0x2df274: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df278:
    // 0x2df278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df27c:
    // 0x2df27c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df280:
    // 0x2df280: 0x3e00008  jr          $ra
label_2df284:
    if (ctx->pc == 0x2DF284u) {
        ctx->pc = 0x2DF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF280u;
        // 0x2df284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF288u;
        goto label_fallthrough_0x2df280;
    }
    ctx->pc = 0x2DF280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF280u;
        // 0x2df284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2df280:
    ctx->pc = 0x2DF288u;
}
