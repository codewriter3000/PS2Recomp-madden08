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

// Function: sub_003CB008
// Address: 0x3cb008 - 0x3cb3b8
void sub_003CB008_0x3cb008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CB008_0x3cb008");
#endif

    switch (ctx->pc) {
        case 0x3cb008u: goto label_3cb008;
        case 0x3cb00cu: goto label_3cb00c;
        case 0x3cb010u: goto label_3cb010;
        case 0x3cb014u: goto label_3cb014;
        case 0x3cb018u: goto label_3cb018;
        case 0x3cb01cu: goto label_3cb01c;
        case 0x3cb020u: goto label_3cb020;
        case 0x3cb024u: goto label_3cb024;
        case 0x3cb028u: goto label_3cb028;
        case 0x3cb02cu: goto label_3cb02c;
        case 0x3cb030u: goto label_3cb030;
        case 0x3cb034u: goto label_3cb034;
        case 0x3cb038u: goto label_3cb038;
        case 0x3cb03cu: goto label_3cb03c;
        case 0x3cb040u: goto label_3cb040;
        case 0x3cb044u: goto label_3cb044;
        case 0x3cb048u: goto label_3cb048;
        case 0x3cb04cu: goto label_3cb04c;
        case 0x3cb050u: goto label_3cb050;
        case 0x3cb054u: goto label_3cb054;
        case 0x3cb058u: goto label_3cb058;
        case 0x3cb05cu: goto label_3cb05c;
        case 0x3cb060u: goto label_3cb060;
        case 0x3cb064u: goto label_3cb064;
        case 0x3cb068u: goto label_3cb068;
        case 0x3cb06cu: goto label_3cb06c;
        case 0x3cb070u: goto label_3cb070;
        case 0x3cb074u: goto label_3cb074;
        case 0x3cb078u: goto label_3cb078;
        case 0x3cb07cu: goto label_3cb07c;
        case 0x3cb080u: goto label_3cb080;
        case 0x3cb084u: goto label_3cb084;
        case 0x3cb088u: goto label_3cb088;
        case 0x3cb08cu: goto label_3cb08c;
        case 0x3cb090u: goto label_3cb090;
        case 0x3cb094u: goto label_3cb094;
        case 0x3cb098u: goto label_3cb098;
        case 0x3cb09cu: goto label_3cb09c;
        case 0x3cb0a0u: goto label_3cb0a0;
        case 0x3cb0a4u: goto label_3cb0a4;
        case 0x3cb0a8u: goto label_3cb0a8;
        case 0x3cb0acu: goto label_3cb0ac;
        case 0x3cb0b0u: goto label_3cb0b0;
        case 0x3cb0b4u: goto label_3cb0b4;
        case 0x3cb0b8u: goto label_3cb0b8;
        case 0x3cb0bcu: goto label_3cb0bc;
        case 0x3cb0c0u: goto label_3cb0c0;
        case 0x3cb0c4u: goto label_3cb0c4;
        case 0x3cb0c8u: goto label_3cb0c8;
        case 0x3cb0ccu: goto label_3cb0cc;
        case 0x3cb0d0u: goto label_3cb0d0;
        case 0x3cb0d4u: goto label_3cb0d4;
        case 0x3cb0d8u: goto label_3cb0d8;
        case 0x3cb0dcu: goto label_3cb0dc;
        case 0x3cb0e0u: goto label_3cb0e0;
        case 0x3cb0e4u: goto label_3cb0e4;
        case 0x3cb0e8u: goto label_3cb0e8;
        case 0x3cb0ecu: goto label_3cb0ec;
        case 0x3cb0f0u: goto label_3cb0f0;
        case 0x3cb0f4u: goto label_3cb0f4;
        case 0x3cb0f8u: goto label_3cb0f8;
        case 0x3cb0fcu: goto label_3cb0fc;
        case 0x3cb100u: goto label_3cb100;
        case 0x3cb104u: goto label_3cb104;
        case 0x3cb108u: goto label_3cb108;
        case 0x3cb10cu: goto label_3cb10c;
        case 0x3cb110u: goto label_3cb110;
        case 0x3cb114u: goto label_3cb114;
        case 0x3cb118u: goto label_3cb118;
        case 0x3cb11cu: goto label_3cb11c;
        case 0x3cb120u: goto label_3cb120;
        case 0x3cb124u: goto label_3cb124;
        case 0x3cb128u: goto label_3cb128;
        case 0x3cb12cu: goto label_3cb12c;
        case 0x3cb130u: goto label_3cb130;
        case 0x3cb134u: goto label_3cb134;
        case 0x3cb138u: goto label_3cb138;
        case 0x3cb13cu: goto label_3cb13c;
        case 0x3cb140u: goto label_3cb140;
        case 0x3cb144u: goto label_3cb144;
        case 0x3cb148u: goto label_3cb148;
        case 0x3cb14cu: goto label_3cb14c;
        case 0x3cb150u: goto label_3cb150;
        case 0x3cb154u: goto label_3cb154;
        case 0x3cb158u: goto label_3cb158;
        case 0x3cb15cu: goto label_3cb15c;
        case 0x3cb160u: goto label_3cb160;
        case 0x3cb164u: goto label_3cb164;
        case 0x3cb168u: goto label_3cb168;
        case 0x3cb16cu: goto label_3cb16c;
        case 0x3cb170u: goto label_3cb170;
        case 0x3cb174u: goto label_3cb174;
        case 0x3cb178u: goto label_3cb178;
        case 0x3cb17cu: goto label_3cb17c;
        case 0x3cb180u: goto label_3cb180;
        case 0x3cb184u: goto label_3cb184;
        case 0x3cb188u: goto label_3cb188;
        case 0x3cb18cu: goto label_3cb18c;
        case 0x3cb190u: goto label_3cb190;
        case 0x3cb194u: goto label_3cb194;
        case 0x3cb198u: goto label_3cb198;
        case 0x3cb19cu: goto label_3cb19c;
        case 0x3cb1a0u: goto label_3cb1a0;
        case 0x3cb1a4u: goto label_3cb1a4;
        case 0x3cb1a8u: goto label_3cb1a8;
        case 0x3cb1acu: goto label_3cb1ac;
        case 0x3cb1b0u: goto label_3cb1b0;
        case 0x3cb1b4u: goto label_3cb1b4;
        case 0x3cb1b8u: goto label_3cb1b8;
        case 0x3cb1bcu: goto label_3cb1bc;
        case 0x3cb1c0u: goto label_3cb1c0;
        case 0x3cb1c4u: goto label_3cb1c4;
        case 0x3cb1c8u: goto label_3cb1c8;
        case 0x3cb1ccu: goto label_3cb1cc;
        case 0x3cb1d0u: goto label_3cb1d0;
        case 0x3cb1d4u: goto label_3cb1d4;
        case 0x3cb1d8u: goto label_3cb1d8;
        case 0x3cb1dcu: goto label_3cb1dc;
        case 0x3cb1e0u: goto label_3cb1e0;
        case 0x3cb1e4u: goto label_3cb1e4;
        case 0x3cb1e8u: goto label_3cb1e8;
        case 0x3cb1ecu: goto label_3cb1ec;
        case 0x3cb1f0u: goto label_3cb1f0;
        case 0x3cb1f4u: goto label_3cb1f4;
        case 0x3cb1f8u: goto label_3cb1f8;
        case 0x3cb1fcu: goto label_3cb1fc;
        case 0x3cb200u: goto label_3cb200;
        case 0x3cb204u: goto label_3cb204;
        case 0x3cb208u: goto label_3cb208;
        case 0x3cb20cu: goto label_3cb20c;
        case 0x3cb210u: goto label_3cb210;
        case 0x3cb214u: goto label_3cb214;
        case 0x3cb218u: goto label_3cb218;
        case 0x3cb21cu: goto label_3cb21c;
        case 0x3cb220u: goto label_3cb220;
        case 0x3cb224u: goto label_3cb224;
        case 0x3cb228u: goto label_3cb228;
        case 0x3cb22cu: goto label_3cb22c;
        case 0x3cb230u: goto label_3cb230;
        case 0x3cb234u: goto label_3cb234;
        case 0x3cb238u: goto label_3cb238;
        case 0x3cb23cu: goto label_3cb23c;
        case 0x3cb240u: goto label_3cb240;
        case 0x3cb244u: goto label_3cb244;
        case 0x3cb248u: goto label_3cb248;
        case 0x3cb24cu: goto label_3cb24c;
        case 0x3cb250u: goto label_3cb250;
        case 0x3cb254u: goto label_3cb254;
        case 0x3cb258u: goto label_3cb258;
        case 0x3cb25cu: goto label_3cb25c;
        case 0x3cb260u: goto label_3cb260;
        case 0x3cb264u: goto label_3cb264;
        case 0x3cb268u: goto label_3cb268;
        case 0x3cb26cu: goto label_3cb26c;
        case 0x3cb270u: goto label_3cb270;
        case 0x3cb274u: goto label_3cb274;
        case 0x3cb278u: goto label_3cb278;
        case 0x3cb27cu: goto label_3cb27c;
        case 0x3cb280u: goto label_3cb280;
        case 0x3cb284u: goto label_3cb284;
        case 0x3cb288u: goto label_3cb288;
        case 0x3cb28cu: goto label_3cb28c;
        case 0x3cb290u: goto label_3cb290;
        case 0x3cb294u: goto label_3cb294;
        case 0x3cb298u: goto label_3cb298;
        case 0x3cb29cu: goto label_3cb29c;
        case 0x3cb2a0u: goto label_3cb2a0;
        case 0x3cb2a4u: goto label_3cb2a4;
        case 0x3cb2a8u: goto label_3cb2a8;
        case 0x3cb2acu: goto label_3cb2ac;
        case 0x3cb2b0u: goto label_3cb2b0;
        case 0x3cb2b4u: goto label_3cb2b4;
        case 0x3cb2b8u: goto label_3cb2b8;
        case 0x3cb2bcu: goto label_3cb2bc;
        case 0x3cb2c0u: goto label_3cb2c0;
        case 0x3cb2c4u: goto label_3cb2c4;
        case 0x3cb2c8u: goto label_3cb2c8;
        case 0x3cb2ccu: goto label_3cb2cc;
        case 0x3cb2d0u: goto label_3cb2d0;
        case 0x3cb2d4u: goto label_3cb2d4;
        case 0x3cb2d8u: goto label_3cb2d8;
        case 0x3cb2dcu: goto label_3cb2dc;
        case 0x3cb2e0u: goto label_3cb2e0;
        case 0x3cb2e4u: goto label_3cb2e4;
        case 0x3cb2e8u: goto label_3cb2e8;
        case 0x3cb2ecu: goto label_3cb2ec;
        case 0x3cb2f0u: goto label_3cb2f0;
        case 0x3cb2f4u: goto label_3cb2f4;
        case 0x3cb2f8u: goto label_3cb2f8;
        case 0x3cb2fcu: goto label_3cb2fc;
        case 0x3cb300u: goto label_3cb300;
        case 0x3cb304u: goto label_3cb304;
        case 0x3cb308u: goto label_3cb308;
        case 0x3cb30cu: goto label_3cb30c;
        case 0x3cb310u: goto label_3cb310;
        case 0x3cb314u: goto label_3cb314;
        case 0x3cb318u: goto label_3cb318;
        case 0x3cb31cu: goto label_3cb31c;
        case 0x3cb320u: goto label_3cb320;
        case 0x3cb324u: goto label_3cb324;
        case 0x3cb328u: goto label_3cb328;
        case 0x3cb32cu: goto label_3cb32c;
        case 0x3cb330u: goto label_3cb330;
        case 0x3cb334u: goto label_3cb334;
        case 0x3cb338u: goto label_3cb338;
        case 0x3cb33cu: goto label_3cb33c;
        case 0x3cb340u: goto label_3cb340;
        case 0x3cb344u: goto label_3cb344;
        case 0x3cb348u: goto label_3cb348;
        case 0x3cb34cu: goto label_3cb34c;
        case 0x3cb350u: goto label_3cb350;
        case 0x3cb354u: goto label_3cb354;
        case 0x3cb358u: goto label_3cb358;
        case 0x3cb35cu: goto label_3cb35c;
        case 0x3cb360u: goto label_3cb360;
        case 0x3cb364u: goto label_3cb364;
        case 0x3cb368u: goto label_3cb368;
        case 0x3cb36cu: goto label_3cb36c;
        case 0x3cb370u: goto label_3cb370;
        case 0x3cb374u: goto label_3cb374;
        case 0x3cb378u: goto label_3cb378;
        case 0x3cb37cu: goto label_3cb37c;
        case 0x3cb380u: goto label_3cb380;
        case 0x3cb384u: goto label_3cb384;
        case 0x3cb388u: goto label_3cb388;
        case 0x3cb38cu: goto label_3cb38c;
        case 0x3cb390u: goto label_3cb390;
        case 0x3cb394u: goto label_3cb394;
        case 0x3cb398u: goto label_3cb398;
        case 0x3cb39cu: goto label_3cb39c;
        case 0x3cb3a0u: goto label_3cb3a0;
        case 0x3cb3a4u: goto label_3cb3a4;
        case 0x3cb3a8u: goto label_3cb3a8;
        case 0x3cb3acu: goto label_3cb3ac;
        case 0x3cb3b0u: goto label_3cb3b0;
        case 0x3cb3b4u: goto label_3cb3b4;
        default: break;
    }

    ctx->pc = 0x3cb008u;

label_3cb008:
    // 0x3cb008: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x3cb008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_3cb00c:
    // 0x3cb00c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x3cb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_3cb010:
    // 0x3cb010: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3cb010u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_3cb014:
    // 0x3cb014: 0x90830054  lbu         $v1, 0x54($a0)
    ctx->pc = 0x3cb014u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
label_3cb018:
    // 0x3cb018: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x3cb018u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
label_3cb01c:
    // 0x3cb01c: 0x3e00008  jr          $ra
label_3cb020:
    if (ctx->pc == 0x3CB020u) {
        ctx->pc = 0x3CB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB01Cu;
        // 0x3cb020: 0xa0a30001  sb          $v1, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB024u;
        goto label_3cb024;
    }
    ctx->pc = 0x3CB01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB01Cu;
        // 0x3cb020: 0xa0a30001  sb          $v1, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB024u;
label_3cb024:
    // 0x3cb024: 0x0  nop
    ctx->pc = 0x3cb024u;
    // NOP
label_3cb028:
    // 0x3cb028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb02c:
    // 0x3cb02c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cb030:
    // 0x3cb030: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb034:
    // 0x3cb034: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb038:
    // 0x3cb038: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb03c:
    // 0x3cb03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb040:
    // 0x3cb040: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb044:
    // 0x3cb044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb048:
    // 0x3cb048: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb048u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cb04c:
    // 0x3cb04c: 0xc0f32a8  jal         func_3CCAA0
label_3cb050:
    if (ctx->pc == 0x3CB050u) {
        ctx->pc = 0x3CB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB04Cu;
        // 0x3cb050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB054u;
        goto label_3cb054;
    }
    ctx->pc = 0x3CB04Cu;
    SET_GPR_U32(ctx, 31, 0x3CB054u);
    ctx->pc = 0x3CB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB04Cu;
    // 0x3cb050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB04Cu, 0x3CB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB054u;
label_3cb054:
    // 0x3cb054: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cb058:
    if (ctx->pc == 0x3CB058u) {
        ctx->pc = 0x3CB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB054u;
        // 0x3cb058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB05Cu;
        goto label_3cb05c;
    }
    ctx->pc = 0x3CB054u;
    {
        const bool branch_taken_0x3cb054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB054u;
        // 0x3cb058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb054) {
            ctx->pc = 0x3CB07Cu;
            goto label_3cb07c;
        }
    }
    ctx->pc = 0x3CB05Cu;
label_3cb05c:
    // 0x3cb05c: 0xc0f32c4  jal         func_3CCB10
label_3cb060:
    if (ctx->pc == 0x3CB060u) {
        ctx->pc = 0x3CB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB05Cu;
        // 0x3cb060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB064u;
        goto label_3cb064;
    }
    ctx->pc = 0x3CB05Cu;
    SET_GPR_U32(ctx, 31, 0x3CB064u);
    ctx->pc = 0x3CB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB05Cu;
    // 0x3cb060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB05Cu, 0x3CB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB064u;
label_3cb064:
    // 0x3cb064: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3cb068:
    if (ctx->pc == 0x3CB068u) {
        ctx->pc = 0x3CB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB064u;
        // 0x3cb068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB06Cu;
        goto label_3cb06c;
    }
    ctx->pc = 0x3CB064u;
    {
        const bool branch_taken_0x3cb064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB064u;
        // 0x3cb068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb064) {
            ctx->pc = 0x3CB080u;
            goto label_3cb080;
        }
    }
    ctx->pc = 0x3CB06Cu;
label_3cb06c:
    // 0x3cb06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb070:
    // 0x3cb070: 0xc0f32f2  jal         func_3CCBC8
label_3cb074:
    if (ctx->pc == 0x3CB074u) {
        ctx->pc = 0x3CB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB070u;
        // 0x3cb074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB078u;
        goto label_3cb078;
    }
    ctx->pc = 0x3CB070u;
    SET_GPR_U32(ctx, 31, 0x3CB078u);
    ctx->pc = 0x3CB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB070u;
    // 0x3cb074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCBC8u, 0x3CB070u, 0x3CB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB078u;
label_3cb078:
    // 0x3cb078: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x3cb078u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cb07c:
    // 0x3cb07c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb080:
    // 0x3cb080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb084:
    // 0x3cb084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb088:
    // 0x3cb088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb08c:
    // 0x3cb08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb090:
    // 0x3cb090: 0x3e00008  jr          $ra
label_3cb094:
    if (ctx->pc == 0x3CB094u) {
        ctx->pc = 0x3CB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB090u;
        // 0x3cb094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB098u;
        goto label_3cb098;
    }
    ctx->pc = 0x3CB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB090u;
        // 0x3cb094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB098u;
label_3cb098:
    // 0x3cb098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb09c:
    // 0x3cb09c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb0a0:
    // 0x3cb0a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb0a4:
    // 0x3cb0a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb0a8:
    // 0x3cb0a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb0ac:
    // 0x3cb0ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb0b0:
    // 0x3cb0b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb0b4:
    // 0x3cb0b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0b8:
    // 0x3cb0b8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cb0b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cb0bc:
    // 0x3cb0bc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3cb0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cb0c0:
    // 0x3cb0c0: 0x40f809  jalr        $v0
label_3cb0c4:
    if (ctx->pc == 0x3CB0C4u) {
        ctx->pc = 0x3CB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C0u;
        // 0x3cb0c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0C8u;
        goto label_3cb0c8;
    }
    ctx->pc = 0x3CB0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB0C8u);
        ctx->pc = 0x3CB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C0u;
        // 0x3cb0c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0C0u, 0x3CB0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB0C8u;
label_3cb0c8:
    // 0x3cb0c8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_3cb0cc:
    if (ctx->pc == 0x3CB0CCu) {
        ctx->pc = 0x3CB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C8u;
        // 0x3cb0cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0D0u;
        goto label_3cb0d0;
    }
    ctx->pc = 0x3CB0C8u;
    {
        const bool branch_taken_0x3cb0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C8u;
        // 0x3cb0cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb0c8) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB0D0u;
label_3cb0d0:
    // 0x3cb0d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0d4:
    // 0x3cb0d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb0d8:
    // 0x3cb0d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb0dc:
    // 0x3cb0dc: 0x40f809  jalr        $v0
label_3cb0e0:
    if (ctx->pc == 0x3CB0E0u) {
        ctx->pc = 0x3CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0DCu;
        // 0x3cb0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0E4u;
        goto label_3cb0e4;
    }
    ctx->pc = 0x3CB0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB0E4u);
        ctx->pc = 0x3CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0DCu;
        // 0x3cb0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0DCu, 0x3CB0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB0E4u;
label_3cb0e4:
    // 0x3cb0e4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb0e8:
    if (ctx->pc == 0x3CB0E8u) {
        ctx->pc = 0x3CB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0E4u;
        // 0x3cb0e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0ECu;
        goto label_3cb0ec;
    }
    ctx->pc = 0x3CB0E4u;
    {
        const bool branch_taken_0x3cb0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0E4u;
        // 0x3cb0e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb0e4) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB0ECu;
label_3cb0ec:
    // 0x3cb0ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0f0:
    // 0x3cb0f0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb0f4:
    // 0x3cb0f4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb0f8:
    // 0x3cb0f8: 0x40f809  jalr        $v0
label_3cb0fc:
    if (ctx->pc == 0x3CB0FCu) {
        ctx->pc = 0x3CB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0F8u;
        // 0x3cb0fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB100u;
        goto label_3cb100;
    }
    ctx->pc = 0x3CB0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB100u);
        ctx->pc = 0x3CB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0F8u;
        // 0x3cb0fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0F8u, 0x3CB100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB100u;
label_3cb100:
    // 0x3cb100: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb104:
    // 0x3cb104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb108:
    // 0x3cb108: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb10c:
    if (ctx->pc == 0x3CB10Cu) {
        ctx->pc = 0x3CB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB108u;
        // 0x3cb10c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB110u;
        goto label_3cb110;
    }
    ctx->pc = 0x3CB108u;
    {
        const bool branch_taken_0x3cb108 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB108u;
        // 0x3cb10c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb108) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB110u;
label_3cb110:
    // 0x3cb110: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb114:
    // 0x3cb114: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb118:
    // 0x3cb118: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb11c:
    // 0x3cb11c: 0x40f809  jalr        $v0
label_3cb120:
    if (ctx->pc == 0x3CB120u) {
        ctx->pc = 0x3CB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB11Cu;
        // 0x3cb120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB124u;
        goto label_3cb124;
    }
    ctx->pc = 0x3CB11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB124u);
        ctx->pc = 0x3CB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB11Cu;
        // 0x3cb120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB11Cu, 0x3CB124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB124u;
label_3cb124:
    // 0x3cb124: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb124u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb128:
    // 0x3cb128: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb12c:
    // 0x3cb12c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb130:
    // 0x3cb130: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb134:
    // 0x3cb134: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb138:
    // 0x3cb138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb13c:
    // 0x3cb13c: 0x3e00008  jr          $ra
label_3cb140:
    if (ctx->pc == 0x3CB140u) {
        ctx->pc = 0x3CB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB13Cu;
        // 0x3cb140: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB144u;
        goto label_3cb144;
    }
    ctx->pc = 0x3CB13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB13Cu;
        // 0x3cb140: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB144u;
label_3cb144:
    // 0x3cb144: 0x0  nop
    ctx->pc = 0x3cb144u;
    // NOP
label_3cb148:
    // 0x3cb148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb14c:
    // 0x3cb14c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cb150:
    // 0x3cb150: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb154:
    // 0x3cb154: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb158:
    // 0x3cb158: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb15c:
    // 0x3cb15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb160:
    // 0x3cb160: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb164:
    // 0x3cb164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb168:
    // 0x3cb168: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb168u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cb16c:
    // 0x3cb16c: 0xc0f32a8  jal         func_3CCAA0
label_3cb170:
    if (ctx->pc == 0x3CB170u) {
        ctx->pc = 0x3CB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB16Cu;
        // 0x3cb170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB174u;
        goto label_3cb174;
    }
    ctx->pc = 0x3CB16Cu;
    SET_GPR_U32(ctx, 31, 0x3CB174u);
    ctx->pc = 0x3CB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB16Cu;
    // 0x3cb170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB16Cu, 0x3CB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB174u;
label_3cb174:
    // 0x3cb174: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3cb178:
    if (ctx->pc == 0x3CB178u) {
        ctx->pc = 0x3CB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB174u;
        // 0x3cb178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB17Cu;
        goto label_3cb17c;
    }
    ctx->pc = 0x3CB174u;
    {
        const bool branch_taken_0x3cb174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB174u;
        // 0x3cb178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb174) {
            ctx->pc = 0x3CB188u;
            goto label_3cb188;
        }
    }
    ctx->pc = 0x3CB17Cu;
label_3cb17c:
    // 0x3cb17c: 0xc0f32c4  jal         func_3CCB10
label_3cb180:
    if (ctx->pc == 0x3CB180u) {
        ctx->pc = 0x3CB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB17Cu;
        // 0x3cb180: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB184u;
        goto label_3cb184;
    }
    ctx->pc = 0x3CB17Cu;
    SET_GPR_U32(ctx, 31, 0x3CB184u);
    ctx->pc = 0x3CB180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB17Cu;
    // 0x3cb180: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB17Cu, 0x3CB184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB184u;
label_3cb184:
    // 0x3cb184: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x3cb184u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3cb188:
    // 0x3cb188: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb18c:
    // 0x3cb18c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb190:
    // 0x3cb190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb194:
    // 0x3cb194: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb198:
    // 0x3cb198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb19c:
    // 0x3cb19c: 0x3e00008  jr          $ra
label_3cb1a0:
    if (ctx->pc == 0x3CB1A0u) {
        ctx->pc = 0x3CB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB19Cu;
        // 0x3cb1a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1A4u;
        goto label_3cb1a4;
    }
    ctx->pc = 0x3CB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB19Cu;
        // 0x3cb1a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB1A4u;
label_3cb1a4:
    // 0x3cb1a4: 0x0  nop
    ctx->pc = 0x3cb1a4u;
    // NOP
label_3cb1a8:
    // 0x3cb1a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb1ac:
    // 0x3cb1ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb1b0:
    // 0x3cb1b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb1b4:
    // 0x3cb1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb1b8:
    // 0x3cb1b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb1bc:
    // 0x3cb1bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb1c0:
    // 0x3cb1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb1c4:
    // 0x3cb1c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb1c8:
    // 0x3cb1c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cb1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cb1cc:
    // 0x3cb1cc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3cb1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cb1d0:
    // 0x3cb1d0: 0x40f809  jalr        $v0
label_3cb1d4:
    if (ctx->pc == 0x3CB1D4u) {
        ctx->pc = 0x3CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D0u;
        // 0x3cb1d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1D8u;
        goto label_3cb1d8;
    }
    ctx->pc = 0x3CB1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB1D8u);
        ctx->pc = 0x3CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D0u;
        // 0x3cb1d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB1D0u, 0x3CB1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB1D8u;
label_3cb1d8:
    // 0x3cb1d8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_3cb1dc:
    if (ctx->pc == 0x3CB1DCu) {
        ctx->pc = 0x3CB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D8u;
        // 0x3cb1dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1E0u;
        goto label_3cb1e0;
    }
    ctx->pc = 0x3CB1D8u;
    {
        const bool branch_taken_0x3cb1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D8u;
        // 0x3cb1dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb1d8) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB1E0u;
label_3cb1e0:
    // 0x3cb1e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb1e4:
    // 0x3cb1e4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb1e8:
    // 0x3cb1e8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb1ec:
    // 0x3cb1ec: 0x40f809  jalr        $v0
label_3cb1f0:
    if (ctx->pc == 0x3CB1F0u) {
        ctx->pc = 0x3CB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1ECu;
        // 0x3cb1f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1F4u;
        goto label_3cb1f4;
    }
    ctx->pc = 0x3CB1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB1F4u);
        ctx->pc = 0x3CB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1ECu;
        // 0x3cb1f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB1ECu, 0x3CB1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB1F4u;
label_3cb1f4:
    // 0x3cb1f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb1f8:
    if (ctx->pc == 0x3CB1F8u) {
        ctx->pc = 0x3CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1F4u;
        // 0x3cb1f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1FCu;
        goto label_3cb1fc;
    }
    ctx->pc = 0x3CB1F4u;
    {
        const bool branch_taken_0x3cb1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1F4u;
        // 0x3cb1f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb1f4) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB1FCu;
label_3cb1fc:
    // 0x3cb1fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb200:
    // 0x3cb200: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb204:
    // 0x3cb204: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb208:
    // 0x3cb208: 0x40f809  jalr        $v0
label_3cb20c:
    if (ctx->pc == 0x3CB20Cu) {
        ctx->pc = 0x3CB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB208u;
        // 0x3cb20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB210u;
        goto label_3cb210;
    }
    ctx->pc = 0x3CB208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB210u);
        ctx->pc = 0x3CB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB208u;
        // 0x3cb20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB208u, 0x3CB210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB210u;
label_3cb210:
    // 0x3cb210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb214:
    // 0x3cb214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb218:
    // 0x3cb218: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb21c:
    if (ctx->pc == 0x3CB21Cu) {
        ctx->pc = 0x3CB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB218u;
        // 0x3cb21c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB220u;
        goto label_3cb220;
    }
    ctx->pc = 0x3CB218u;
    {
        const bool branch_taken_0x3cb218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB218u;
        // 0x3cb21c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb218) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB220u;
label_3cb220:
    // 0x3cb220: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb224:
    // 0x3cb224: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb228:
    // 0x3cb228: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb22c:
    // 0x3cb22c: 0x40f809  jalr        $v0
label_3cb230:
    if (ctx->pc == 0x3CB230u) {
        ctx->pc = 0x3CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB22Cu;
        // 0x3cb230: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB234u;
        goto label_3cb234;
    }
    ctx->pc = 0x3CB22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB234u);
        ctx->pc = 0x3CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB22Cu;
        // 0x3cb230: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB22Cu, 0x3CB234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB234u;
label_3cb234:
    // 0x3cb234: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb238:
    // 0x3cb238: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb23c:
    // 0x3cb23c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb240:
    // 0x3cb240: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb244:
    // 0x3cb244: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb248:
    // 0x3cb248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb24c:
    // 0x3cb24c: 0x3e00008  jr          $ra
label_3cb250:
    if (ctx->pc == 0x3CB250u) {
        ctx->pc = 0x3CB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB24Cu;
        // 0x3cb250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB254u;
        goto label_3cb254;
    }
    ctx->pc = 0x3CB24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB24Cu;
        // 0x3cb250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB254u;
label_3cb254:
    // 0x3cb254: 0x0  nop
    ctx->pc = 0x3cb254u;
    // NOP
label_3cb258:
    // 0x3cb258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb25c:
    // 0x3cb25c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cb260:
    // 0x3cb260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb264:
    // 0x3cb264: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb268:
    // 0x3cb268: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb26c:
    // 0x3cb26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb270:
    // 0x3cb270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb274:
    // 0x3cb274: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb278:
    // 0x3cb278: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cb27c:
    // 0x3cb27c: 0xc0f32a8  jal         func_3CCAA0
label_3cb280:
    if (ctx->pc == 0x3CB280u) {
        ctx->pc = 0x3CB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB27Cu;
        // 0x3cb280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB284u;
        goto label_3cb284;
    }
    ctx->pc = 0x3CB27Cu;
    SET_GPR_U32(ctx, 31, 0x3CB284u);
    ctx->pc = 0x3CB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB27Cu;
    // 0x3cb280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB27Cu, 0x3CB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB284u;
label_3cb284:
    // 0x3cb284: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3cb288:
    if (ctx->pc == 0x3CB288u) {
        ctx->pc = 0x3CB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB284u;
        // 0x3cb288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB28Cu;
        goto label_3cb28c;
    }
    ctx->pc = 0x3CB284u;
    {
        const bool branch_taken_0x3cb284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB284u;
        // 0x3cb288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb284) {
            ctx->pc = 0x3CB298u;
            goto label_3cb298;
        }
    }
    ctx->pc = 0x3CB28Cu;
label_3cb28c:
    // 0x3cb28c: 0xc0f32c4  jal         func_3CCB10
label_3cb290:
    if (ctx->pc == 0x3CB290u) {
        ctx->pc = 0x3CB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB28Cu;
        // 0x3cb290: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB294u;
        goto label_3cb294;
    }
    ctx->pc = 0x3CB28Cu;
    SET_GPR_U32(ctx, 31, 0x3CB294u);
    ctx->pc = 0x3CB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB28Cu;
    // 0x3cb290: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB28Cu, 0x3CB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB294u;
label_3cb294:
    // 0x3cb294: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x3cb294u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3cb298:
    // 0x3cb298: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb29c:
    // 0x3cb29c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb2a0:
    // 0x3cb2a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb2a4:
    // 0x3cb2a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb2a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb2a8:
    // 0x3cb2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb2ac:
    // 0x3cb2ac: 0x3e00008  jr          $ra
label_3cb2b0:
    if (ctx->pc == 0x3CB2B0u) {
        ctx->pc = 0x3CB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2ACu;
        // 0x3cb2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB2B4u;
        goto label_3cb2b4;
    }
    ctx->pc = 0x3CB2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2ACu;
        // 0x3cb2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB2B4u;
label_3cb2b4:
    // 0x3cb2b4: 0x0  nop
    ctx->pc = 0x3cb2b4u;
    // NOP
label_3cb2b8:
    // 0x3cb2b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb2bc:
    // 0x3cb2bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb2c0:
    // 0x3cb2c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb2c4:
    // 0x3cb2c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb2c8:
    // 0x3cb2c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb2cc:
    // 0x3cb2cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb2d0:
    // 0x3cb2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb2d4:
    // 0x3cb2d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb2d8:
    // 0x3cb2d8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb2dc:
    // 0x3cb2dc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb2e0:
    // 0x3cb2e0: 0x40f809  jalr        $v0
label_3cb2e4:
    if (ctx->pc == 0x3CB2E4u) {
        ctx->pc = 0x3CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E0u;
        // 0x3cb2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB2E8u;
        goto label_3cb2e8;
    }
    ctx->pc = 0x3CB2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB2E8u);
        ctx->pc = 0x3CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E0u;
        // 0x3cb2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2E0u, 0x3CB2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB2E8u;
label_3cb2e8:
    // 0x3cb2e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb2ec:
    if (ctx->pc == 0x3CB2ECu) {
        ctx->pc = 0x3CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E8u;
        // 0x3cb2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB2F0u;
        goto label_3cb2f0;
    }
    ctx->pc = 0x3CB2E8u;
    {
        const bool branch_taken_0x3cb2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E8u;
        // 0x3cb2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb2e8) {
            ctx->pc = 0x3CB330u;
            goto label_3cb330;
        }
    }
    ctx->pc = 0x3CB2F0u;
label_3cb2f0:
    // 0x3cb2f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb2f4:
    // 0x3cb2f4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb2f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb2f8:
    // 0x3cb2f8: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb2fc:
    // 0x3cb2fc: 0x40f809  jalr        $v0
label_3cb300:
    if (ctx->pc == 0x3CB300u) {
        ctx->pc = 0x3CB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2FCu;
        // 0x3cb300: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB304u;
        goto label_3cb304;
    }
    ctx->pc = 0x3CB2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB304u);
        ctx->pc = 0x3CB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2FCu;
        // 0x3cb300: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2FCu, 0x3CB304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB304u;
label_3cb304:
    // 0x3cb304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb308:
    // 0x3cb308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb30c:
    // 0x3cb30c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb310:
    if (ctx->pc == 0x3CB310u) {
        ctx->pc = 0x3CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB30Cu;
        // 0x3cb310: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB314u;
        goto label_3cb314;
    }
    ctx->pc = 0x3CB30Cu;
    {
        const bool branch_taken_0x3cb30c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB30Cu;
        // 0x3cb310: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb30c) {
            ctx->pc = 0x3CB330u;
            goto label_3cb330;
        }
    }
    ctx->pc = 0x3CB314u;
label_3cb314:
    // 0x3cb314: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb318:
    // 0x3cb318: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb31c:
    // 0x3cb31c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb320:
    // 0x3cb320: 0x40f809  jalr        $v0
label_3cb324:
    if (ctx->pc == 0x3CB324u) {
        ctx->pc = 0x3CB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB320u;
        // 0x3cb324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB328u;
        goto label_3cb328;
    }
    ctx->pc = 0x3CB320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB328u);
        ctx->pc = 0x3CB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB320u;
        // 0x3cb324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB320u, 0x3CB328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB328u;
label_3cb328:
    // 0x3cb328: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb328u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb32c:
    // 0x3cb32c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb330:
    // 0x3cb330: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb334:
    // 0x3cb334: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb338:
    // 0x3cb338: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb33c:
    // 0x3cb33c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb340:
    // 0x3cb340: 0x3e00008  jr          $ra
label_3cb344:
    if (ctx->pc == 0x3CB344u) {
        ctx->pc = 0x3CB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB340u;
        // 0x3cb344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB348u;
        goto label_3cb348;
    }
    ctx->pc = 0x3CB340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB340u;
        // 0x3cb344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB348u;
label_3cb348:
    // 0x3cb348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cb348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cb34c:
    // 0x3cb34c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cb34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cb350:
    // 0x3cb350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cb350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cb354:
    // 0x3cb354: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb358:
    // 0x3cb358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb35c:
    // 0x3cb35c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cb35cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb360:
    // 0x3cb360: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb364:
    // 0x3cb364: 0x846401f0  lh          $a0, 0x1F0($v1)
    ctx->pc = 0x3cb364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 496)));
label_3cb368:
    // 0x3cb368: 0x8c6201f4  lw          $v0, 0x1F4($v1)
    ctx->pc = 0x3cb368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 500)));
label_3cb36c:
    // 0x3cb36c: 0x40f809  jalr        $v0
label_3cb370:
    if (ctx->pc == 0x3CB370u) {
        ctx->pc = 0x3CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB36Cu;
        // 0x3cb370: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB374u;
        goto label_3cb374;
    }
    ctx->pc = 0x3CB36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB374u);
        ctx->pc = 0x3CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB36Cu;
        // 0x3cb370: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB36Cu, 0x3CB374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB374u;
label_3cb374:
    // 0x3cb374: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3cb378:
    if (ctx->pc == 0x3CB378u) {
        ctx->pc = 0x3CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB374u;
        // 0x3cb378: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB37Cu;
        goto label_3cb37c;
    }
    ctx->pc = 0x3CB374u;
    {
        const bool branch_taken_0x3cb374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB374u;
        // 0x3cb378: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb374) {
            ctx->pc = 0x3CB398u;
            goto label_3cb398;
        }
    }
    ctx->pc = 0x3CB37Cu;
label_3cb37c:
    // 0x3cb37c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb380:
    // 0x3cb380: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb384:
    // 0x3cb384: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb388:
    // 0x3cb388: 0x40f809  jalr        $v0
label_3cb38c:
    if (ctx->pc == 0x3CB38Cu) {
        ctx->pc = 0x3CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB388u;
        // 0x3cb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB390u;
        goto label_3cb390;
    }
    ctx->pc = 0x3CB388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB390u);
        ctx->pc = 0x3CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB388u;
        // 0x3cb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB388u, 0x3CB390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB390u;
label_3cb390:
    // 0x3cb390: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x3cb390u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cb394:
    // 0x3cb394: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cb394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cb398:
    // 0x3cb398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cb398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb39c:
    // 0x3cb39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cb39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb3a0:
    // 0x3cb3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb3a4:
    // 0x3cb3a4: 0x3e00008  jr          $ra
label_3cb3a8:
    if (ctx->pc == 0x3CB3A8u) {
        ctx->pc = 0x3CB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3A4u;
        // 0x3cb3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB3ACu;
        goto label_3cb3ac;
    }
    ctx->pc = 0x3CB3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3A4u;
        // 0x3cb3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB3ACu;
label_3cb3ac:
    // 0x3cb3ac: 0x0  nop
    ctx->pc = 0x3cb3acu;
    // NOP
label_3cb3b0:
    // 0x3cb3b0: 0x3e00008  jr          $ra
label_3cb3b4:
    if (ctx->pc == 0x3CB3B4u) {
        ctx->pc = 0x3CB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3B0u;
        // 0x3cb3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB3B8u;
        goto label_fallthrough_0x3cb3b0;
    }
    ctx->pc = 0x3CB3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3B0u;
        // 0x3cb3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb3b0:
    ctx->pc = 0x3CB3B8u;
}
