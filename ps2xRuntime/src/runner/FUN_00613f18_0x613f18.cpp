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

// Function: FUN_00613f18
// Address: 0x613f18 - 0x614278
void FUN_00613f18_0x613f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613f18_0x613f18");
#endif

    switch (ctx->pc) {
        case 0x613f18u: goto label_613f18;
        case 0x613f1cu: goto label_613f1c;
        case 0x613f20u: goto label_613f20;
        case 0x613f24u: goto label_613f24;
        case 0x613f28u: goto label_613f28;
        case 0x613f2cu: goto label_613f2c;
        case 0x613f30u: goto label_613f30;
        case 0x613f34u: goto label_613f34;
        case 0x613f38u: goto label_613f38;
        case 0x613f3cu: goto label_613f3c;
        case 0x613f40u: goto label_613f40;
        case 0x613f44u: goto label_613f44;
        case 0x613f48u: goto label_613f48;
        case 0x613f4cu: goto label_613f4c;
        case 0x613f50u: goto label_613f50;
        case 0x613f54u: goto label_613f54;
        case 0x613f58u: goto label_613f58;
        case 0x613f5cu: goto label_613f5c;
        case 0x613f60u: goto label_613f60;
        case 0x613f64u: goto label_613f64;
        case 0x613f68u: goto label_613f68;
        case 0x613f6cu: goto label_613f6c;
        case 0x613f70u: goto label_613f70;
        case 0x613f74u: goto label_613f74;
        case 0x613f78u: goto label_613f78;
        case 0x613f7cu: goto label_613f7c;
        case 0x613f80u: goto label_613f80;
        case 0x613f84u: goto label_613f84;
        case 0x613f88u: goto label_613f88;
        case 0x613f8cu: goto label_613f8c;
        case 0x613f90u: goto label_613f90;
        case 0x613f94u: goto label_613f94;
        case 0x613f98u: goto label_613f98;
        case 0x613f9cu: goto label_613f9c;
        case 0x613fa0u: goto label_613fa0;
        case 0x613fa4u: goto label_613fa4;
        case 0x613fa8u: goto label_613fa8;
        case 0x613facu: goto label_613fac;
        case 0x613fb0u: goto label_613fb0;
        case 0x613fb4u: goto label_613fb4;
        case 0x613fb8u: goto label_613fb8;
        case 0x613fbcu: goto label_613fbc;
        case 0x613fc0u: goto label_613fc0;
        case 0x613fc4u: goto label_613fc4;
        case 0x613fc8u: goto label_613fc8;
        case 0x613fccu: goto label_613fcc;
        case 0x613fd0u: goto label_613fd0;
        case 0x613fd4u: goto label_613fd4;
        case 0x613fd8u: goto label_613fd8;
        case 0x613fdcu: goto label_613fdc;
        case 0x613fe0u: goto label_613fe0;
        case 0x613fe4u: goto label_613fe4;
        case 0x613fe8u: goto label_613fe8;
        case 0x613fecu: goto label_613fec;
        case 0x613ff0u: goto label_613ff0;
        case 0x613ff4u: goto label_613ff4;
        case 0x613ff8u: goto label_613ff8;
        case 0x613ffcu: goto label_613ffc;
        case 0x614000u: goto label_614000;
        case 0x614004u: goto label_614004;
        case 0x614008u: goto label_614008;
        case 0x61400cu: goto label_61400c;
        case 0x614010u: goto label_614010;
        case 0x614014u: goto label_614014;
        case 0x614018u: goto label_614018;
        case 0x61401cu: goto label_61401c;
        case 0x614020u: goto label_614020;
        case 0x614024u: goto label_614024;
        case 0x614028u: goto label_614028;
        case 0x61402cu: goto label_61402c;
        case 0x614030u: goto label_614030;
        case 0x614034u: goto label_614034;
        case 0x614038u: goto label_614038;
        case 0x61403cu: goto label_61403c;
        case 0x614040u: goto label_614040;
        case 0x614044u: goto label_614044;
        case 0x614048u: goto label_614048;
        case 0x61404cu: goto label_61404c;
        case 0x614050u: goto label_614050;
        case 0x614054u: goto label_614054;
        case 0x614058u: goto label_614058;
        case 0x61405cu: goto label_61405c;
        case 0x614060u: goto label_614060;
        case 0x614064u: goto label_614064;
        case 0x614068u: goto label_614068;
        case 0x61406cu: goto label_61406c;
        case 0x614070u: goto label_614070;
        case 0x614074u: goto label_614074;
        case 0x614078u: goto label_614078;
        case 0x61407cu: goto label_61407c;
        case 0x614080u: goto label_614080;
        case 0x614084u: goto label_614084;
        case 0x614088u: goto label_614088;
        case 0x61408cu: goto label_61408c;
        case 0x614090u: goto label_614090;
        case 0x614094u: goto label_614094;
        case 0x614098u: goto label_614098;
        case 0x61409cu: goto label_61409c;
        case 0x6140a0u: goto label_6140a0;
        case 0x6140a4u: goto label_6140a4;
        case 0x6140a8u: goto label_6140a8;
        case 0x6140acu: goto label_6140ac;
        case 0x6140b0u: goto label_6140b0;
        case 0x6140b4u: goto label_6140b4;
        case 0x6140b8u: goto label_6140b8;
        case 0x6140bcu: goto label_6140bc;
        case 0x6140c0u: goto label_6140c0;
        case 0x6140c4u: goto label_6140c4;
        case 0x6140c8u: goto label_6140c8;
        case 0x6140ccu: goto label_6140cc;
        case 0x6140d0u: goto label_6140d0;
        case 0x6140d4u: goto label_6140d4;
        case 0x6140d8u: goto label_6140d8;
        case 0x6140dcu: goto label_6140dc;
        case 0x6140e0u: goto label_6140e0;
        case 0x6140e4u: goto label_6140e4;
        case 0x6140e8u: goto label_6140e8;
        case 0x6140ecu: goto label_6140ec;
        case 0x6140f0u: goto label_6140f0;
        case 0x6140f4u: goto label_6140f4;
        case 0x6140f8u: goto label_6140f8;
        case 0x6140fcu: goto label_6140fc;
        case 0x614100u: goto label_614100;
        case 0x614104u: goto label_614104;
        case 0x614108u: goto label_614108;
        case 0x61410cu: goto label_61410c;
        case 0x614110u: goto label_614110;
        case 0x614114u: goto label_614114;
        case 0x614118u: goto label_614118;
        case 0x61411cu: goto label_61411c;
        case 0x614120u: goto label_614120;
        case 0x614124u: goto label_614124;
        case 0x614128u: goto label_614128;
        case 0x61412cu: goto label_61412c;
        case 0x614130u: goto label_614130;
        case 0x614134u: goto label_614134;
        case 0x614138u: goto label_614138;
        case 0x61413cu: goto label_61413c;
        case 0x614140u: goto label_614140;
        case 0x614144u: goto label_614144;
        case 0x614148u: goto label_614148;
        case 0x61414cu: goto label_61414c;
        case 0x614150u: goto label_614150;
        case 0x614154u: goto label_614154;
        case 0x614158u: goto label_614158;
        case 0x61415cu: goto label_61415c;
        case 0x614160u: goto label_614160;
        case 0x614164u: goto label_614164;
        case 0x614168u: goto label_614168;
        case 0x61416cu: goto label_61416c;
        case 0x614170u: goto label_614170;
        case 0x614174u: goto label_614174;
        case 0x614178u: goto label_614178;
        case 0x61417cu: goto label_61417c;
        case 0x614180u: goto label_614180;
        case 0x614184u: goto label_614184;
        case 0x614188u: goto label_614188;
        case 0x61418cu: goto label_61418c;
        case 0x614190u: goto label_614190;
        case 0x614194u: goto label_614194;
        case 0x614198u: goto label_614198;
        case 0x61419cu: goto label_61419c;
        case 0x6141a0u: goto label_6141a0;
        case 0x6141a4u: goto label_6141a4;
        case 0x6141a8u: goto label_6141a8;
        case 0x6141acu: goto label_6141ac;
        case 0x6141b0u: goto label_6141b0;
        case 0x6141b4u: goto label_6141b4;
        case 0x6141b8u: goto label_6141b8;
        case 0x6141bcu: goto label_6141bc;
        case 0x6141c0u: goto label_6141c0;
        case 0x6141c4u: goto label_6141c4;
        case 0x6141c8u: goto label_6141c8;
        case 0x6141ccu: goto label_6141cc;
        case 0x6141d0u: goto label_6141d0;
        case 0x6141d4u: goto label_6141d4;
        case 0x6141d8u: goto label_6141d8;
        case 0x6141dcu: goto label_6141dc;
        case 0x6141e0u: goto label_6141e0;
        case 0x6141e4u: goto label_6141e4;
        case 0x6141e8u: goto label_6141e8;
        case 0x6141ecu: goto label_6141ec;
        case 0x6141f0u: goto label_6141f0;
        case 0x6141f4u: goto label_6141f4;
        case 0x6141f8u: goto label_6141f8;
        case 0x6141fcu: goto label_6141fc;
        case 0x614200u: goto label_614200;
        case 0x614204u: goto label_614204;
        case 0x614208u: goto label_614208;
        case 0x61420cu: goto label_61420c;
        case 0x614210u: goto label_614210;
        case 0x614214u: goto label_614214;
        case 0x614218u: goto label_614218;
        case 0x61421cu: goto label_61421c;
        case 0x614220u: goto label_614220;
        case 0x614224u: goto label_614224;
        case 0x614228u: goto label_614228;
        case 0x61422cu: goto label_61422c;
        case 0x614230u: goto label_614230;
        case 0x614234u: goto label_614234;
        case 0x614238u: goto label_614238;
        case 0x61423cu: goto label_61423c;
        case 0x614240u: goto label_614240;
        case 0x614244u: goto label_614244;
        case 0x614248u: goto label_614248;
        case 0x61424cu: goto label_61424c;
        case 0x614250u: goto label_614250;
        case 0x614254u: goto label_614254;
        case 0x614258u: goto label_614258;
        case 0x61425cu: goto label_61425c;
        case 0x614260u: goto label_614260;
        case 0x614264u: goto label_614264;
        case 0x614268u: goto label_614268;
        case 0x61426cu: goto label_61426c;
        case 0x614270u: goto label_614270;
        case 0x614274u: goto label_614274;
        default: break;
    }

    ctx->pc = 0x613f18u;

label_613f18:
    // 0x613f18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x613f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_613f1c:
    // 0x613f1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x613f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613f20:
    // 0x613f20: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x613f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_613f24:
    // 0x613f24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x613f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_613f28:
    // 0x613f28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x613f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_613f2c:
    // 0x613f2c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x613f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_613f30:
    // 0x613f30: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x613f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_613f34:
    // 0x613f34: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x613f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_613f38:
    // 0x613f38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x613f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_613f3c:
    // 0x613f3c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x613f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_613f40:
    // 0x613f40: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x613f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_613f44:
    // 0x613f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x613f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_613f48:
    // 0x613f48: 0xc184efe  jal         func_613BF8
label_613f4c:
    if (ctx->pc == 0x613F4Cu) {
        ctx->pc = 0x613F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F48u;
        // 0x613f4c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x613F50u;
        goto label_613f50;
    }
    ctx->pc = 0x613F48u;
    SET_GPR_U32(ctx, 31, 0x613F50u);
    ctx->pc = 0x613F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613F48u;
    // 0x613f4c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613F48u, 0x613F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613F50u;
label_613f50:
    // 0x613f50: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_613f54:
    if (ctx->pc == 0x613F54u) {
        ctx->pc = 0x613F58u;
        goto label_613f58;
    }
    ctx->pc = 0x613F50u;
    {
        const bool branch_taken_0x613f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x613f50) {
            ctx->pc = 0x613F94u;
            goto label_613f94;
        }
    }
    ctx->pc = 0x613F58u;
label_613f58:
    // 0x613f58: 0xc123e7c  jal         func_48F9F0
label_613f5c:
    if (ctx->pc == 0x613F5Cu) {
        ctx->pc = 0x613F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F58u;
        // 0x613f5c: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613F60u;
        goto label_613f60;
    }
    ctx->pc = 0x613F58u;
    SET_GPR_U32(ctx, 31, 0x613F60u);
    ctx->pc = 0x613F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613F58u;
    // 0x613f5c: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x613F58u, 0x613F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613F60u;
label_613f60:
    // 0x613f60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x613f60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613f64:
    // 0x613f64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x613f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613f68:
    // 0x613f68: 0x146200b7  bne         $v1, $v0, . + 4 + (0xB7 << 2)
label_613f6c:
    if (ctx->pc == 0x613F6Cu) {
        ctx->pc = 0x613F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F68u;
        // 0x613f6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613F70u;
        goto label_613f70;
    }
    ctx->pc = 0x613F68u;
    {
        const bool branch_taken_0x613f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x613F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F68u;
        // 0x613f6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613f68) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x613F70u;
label_613f70:
    // 0x613f70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x613f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_613f74:
    // 0x613f74: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x613f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_613f78:
    // 0x613f78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_613f7c:
    if (ctx->pc == 0x613F7Cu) {
        ctx->pc = 0x613F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F78u;
        // 0x613f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613F80u;
        goto label_613f80;
    }
    ctx->pc = 0x613F78u;
    {
        const bool branch_taken_0x613f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F78u;
        // 0x613f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613f78) {
            ctx->pc = 0x613F8Cu;
            goto label_613f8c;
        }
    }
    ctx->pc = 0x613F80u;
label_613f80:
    // 0x613f80: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x613f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_613f84:
    // 0x613f84: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x613f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_613f88:
    // 0x613f88: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x613f88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_613f8c:
    // 0x613f8c: 0x148000ae  bnez        $a0, . + 4 + (0xAE << 2)
label_613f90:
    if (ctx->pc == 0x613F90u) {
        ctx->pc = 0x613F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F8Cu;
        // 0x613f90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613F94u;
        goto label_613f94;
    }
    ctx->pc = 0x613F8Cu;
    {
        const bool branch_taken_0x613f8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x613F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F8Cu;
        // 0x613f90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613f8c) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x613F94u;
label_613f94:
    // 0x613f94: 0xc178176  jal         func_5E05D8
label_613f98:
    if (ctx->pc == 0x613F98u) {
        ctx->pc = 0x613F9Cu;
        goto label_613f9c;
    }
    ctx->pc = 0x613F94u;
    SET_GPR_U32(ctx, 31, 0x613F9Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x613F94u, 0x613F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613F9Cu;
label_613f9c:
    // 0x613f9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x613f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_613fa0:
    // 0x613fa0: 0x144300a9  bne         $v0, $v1, . + 4 + (0xA9 << 2)
label_613fa4:
    if (ctx->pc == 0x613FA4u) {
        ctx->pc = 0x613FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FA0u;
        // 0x613fa4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FA8u;
        goto label_613fa8;
    }
    ctx->pc = 0x613FA0u;
    {
        const bool branch_taken_0x613fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x613FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FA0u;
        // 0x613fa4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613fa0) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x613FA8u;
label_613fa8:
    // 0x613fa8: 0xc1782b0  jal         func_5E0AC0
label_613fac:
    if (ctx->pc == 0x613FACu) {
        ctx->pc = 0x613FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FA8u;
        // 0x613fac: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FB0u;
        goto label_613fb0;
    }
    ctx->pc = 0x613FA8u;
    SET_GPR_U32(ctx, 31, 0x613FB0u);
    ctx->pc = 0x613FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FA8u;
    // 0x613fac: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x613FA8u, 0x613FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FB0u;
label_613fb0:
    // 0x613fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x613fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_613fb4:
    // 0x613fb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x613fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613fb8:
    // 0x613fb8: 0xc11bc4e  jal         func_46F138
label_613fbc:
    if (ctx->pc == 0x613FBCu) {
        ctx->pc = 0x613FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FB8u;
        // 0x613fbc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FC0u;
        goto label_613fc0;
    }
    ctx->pc = 0x613FB8u;
    SET_GPR_U32(ctx, 31, 0x613FC0u);
    ctx->pc = 0x613FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FB8u;
    // 0x613fbc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x613FB8u, 0x613FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FC0u;
label_613fc0:
    // 0x613fc0: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
label_613fc4:
    if (ctx->pc == 0x613FC4u) {
        ctx->pc = 0x613FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FC0u;
        // 0x613fc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FC8u;
        goto label_613fc8;
    }
    ctx->pc = 0x613FC0u;
    {
        const bool branch_taken_0x613fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FC0u;
        // 0x613fc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613fc0) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x613FC8u;
label_613fc8:
    // 0x613fc8: 0xc1782b0  jal         func_5E0AC0
label_613fcc:
    if (ctx->pc == 0x613FCCu) {
        ctx->pc = 0x613FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FC8u;
        // 0x613fcc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FD0u;
        goto label_613fd0;
    }
    ctx->pc = 0x613FC8u;
    SET_GPR_U32(ctx, 31, 0x613FD0u);
    ctx->pc = 0x613FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FC8u;
    // 0x613fcc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x613FC8u, 0x613FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FD0u;
label_613fd0:
    // 0x613fd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x613fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613fd4:
    // 0x613fd4: 0xc17840e  jal         func_5E1038
label_613fd8:
    if (ctx->pc == 0x613FD8u) {
        ctx->pc = 0x613FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FD4u;
        // 0x613fd8: 0x2417000a  addiu       $s7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FDCu;
        goto label_613fdc;
    }
    ctx->pc = 0x613FD4u;
    SET_GPR_U32(ctx, 31, 0x613FDCu);
    ctx->pc = 0x613FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FD4u;
    // 0x613fd8: 0x2417000a  addiu       $s7, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x613FD4u, 0x613FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FDCu;
label_613fdc:
    // 0x613fdc: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x613fdcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_613fe0:
    // 0x613fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x613fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613fe4:
    // 0x613fe4: 0xc1782b6  jal         func_5E0AD8
label_613fe8:
    if (ctx->pc == 0x613FE8u) {
        ctx->pc = 0x613FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FE4u;
        // 0x613fe8: 0x24150032  addiu       $s5, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FECu;
        goto label_613fec;
    }
    ctx->pc = 0x613FE4u;
    SET_GPR_U32(ctx, 31, 0x613FECu);
    ctx->pc = 0x613FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FE4u;
    // 0x613fe8: 0x24150032  addiu       $s5, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x613FE4u, 0x613FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FECu;
label_613fec:
    // 0x613fec: 0xc17840e  jal         func_5E1038
label_613ff0:
    if (ctx->pc == 0x613FF0u) {
        ctx->pc = 0x613FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FECu;
        // 0x613ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613FF4u;
        goto label_613ff4;
    }
    ctx->pc = 0x613FECu;
    SET_GPR_U32(ctx, 31, 0x613FF4u);
    ctx->pc = 0x613FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FECu;
    // 0x613ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x613FECu, 0x613FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613FF4u;
label_613ff4:
    // 0x613ff4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x613ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_613ff8:
    // 0x613ff8: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x613ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
label_613ffc:
    // 0x613ffc: 0xc175730  jal         func_5D5CC0
label_614000:
    if (ctx->pc == 0x614000u) {
        ctx->pc = 0x614000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613FFCu;
        // 0x614000: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614004u;
        goto label_614004;
    }
    ctx->pc = 0x613FFCu;
    SET_GPR_U32(ctx, 31, 0x614004u);
    ctx->pc = 0x614000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613FFCu;
    // 0x614000: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x613FFCu, 0x614004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614004u;
label_614004:
    // 0x614004: 0xc17829e  jal         func_5E0A78
label_614008:
    if (ctx->pc == 0x614008u) {
        ctx->pc = 0x614008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614004u;
        // 0x614008: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61400Cu;
        goto label_61400c;
    }
    ctx->pc = 0x614004u;
    SET_GPR_U32(ctx, 31, 0x61400Cu);
    ctx->pc = 0x614008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614004u;
    // 0x614008: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x614004u, 0x61400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61400Cu;
label_61400c:
    // 0x61400c: 0xc17819c  jal         func_5E0670
label_614010:
    if (ctx->pc == 0x614010u) {
        ctx->pc = 0x614010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61400Cu;
        // 0x614010: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x614014u;
        goto label_614014;
    }
    ctx->pc = 0x61400Cu;
    SET_GPR_U32(ctx, 31, 0x614014u);
    ctx->pc = 0x614010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61400Cu;
    // 0x614010: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61400Cu, 0x614014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614014u;
label_614014:
    // 0x614014: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x614014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_614018:
    // 0x614018: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x614018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_61401c:
    // 0x61401c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61401cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_614020:
    // 0x614020: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x614020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_614024:
    // 0x614024: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x614024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_614028:
    // 0x614028: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x614028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_61402c:
    // 0x61402c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x61402cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_614030:
    // 0x614030: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x614030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_614034:
    // 0x614034: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x614034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_614038:
    // 0x614038: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x614038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_61403c:
    // 0x61403c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x61403cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_614040:
    // 0x614040: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x614040u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_614044:
    // 0x614044: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x614044u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_614048:
    // 0x614048: 0x460ca301  sub.s       $f12, $f20, $f12
    ctx->pc = 0x614048u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
label_61404c:
    // 0x61404c: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x61404cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_614050:
    // 0x614050: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x614050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_614054:
    // 0x614054: 0xc178460  jal         func_5E1180
label_614058:
    if (ctx->pc == 0x614058u) {
        ctx->pc = 0x614058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614054u;
        // 0x614058: 0x49603  sra         $s2, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61405Cu;
        goto label_61405c;
    }
    ctx->pc = 0x614054u;
    SET_GPR_U32(ctx, 31, 0x61405Cu);
    ctx->pc = 0x614058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614054u;
    // 0x614058: 0x49603  sra         $s2, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x614054u, 0x61405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61405Cu;
label_61405c:
    // 0x61405c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61405cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_614060:
    // 0x614060: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x614060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_614064:
    // 0x614064: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x614064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_614068:
    // 0x614068: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_61406c:
    if (ctx->pc == 0x61406Cu) {
        ctx->pc = 0x61406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614068u;
        // 0x61406c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614070u;
        goto label_614070;
    }
    ctx->pc = 0x614068u;
    {
        const bool branch_taken_0x614068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614068u;
        // 0x61406c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614068) {
            ctx->pc = 0x61407Cu;
            goto label_61407c;
        }
    }
    ctx->pc = 0x614070u;
label_614070:
    // 0x614070: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x614070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_614074:
    // 0x614074: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x614074u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_614078:
    // 0x614078: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x614078u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_61407c:
    // 0x61407c: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
label_614080:
    if (ctx->pc == 0x614080u) {
        ctx->pc = 0x614080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61407Cu;
        // 0x614080: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614084u;
        goto label_614084;
    }
    ctx->pc = 0x61407Cu;
    {
        const bool branch_taken_0x61407c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x614080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61407Cu;
        // 0x614080: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61407c) {
            ctx->pc = 0x614108u;
            goto label_614108;
        }
    }
    ctx->pc = 0x614084u;
label_614084:
    // 0x614084: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x614084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_614088:
    // 0x614088: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_61408c:
    // 0x61408c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x61408cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_614090:
    // 0x614090: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x614090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_614094:
    // 0x614094: 0x40f809  jalr        $v0
label_614098:
    if (ctx->pc == 0x614098u) {
        ctx->pc = 0x614098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614094u;
        // 0x614098: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61409Cu;
        goto label_61409c;
    }
    ctx->pc = 0x614094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x61409Cu);
        ctx->pc = 0x614098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614094u;
        // 0x614098: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614094u, 0x61409Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x61409Cu;
label_61409c:
    // 0x61409c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_6140a0:
    if (ctx->pc == 0x6140A0u) {
        ctx->pc = 0x6140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61409Cu;
        // 0x6140a0: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6140A4u;
        goto label_6140a4;
    }
    ctx->pc = 0x61409Cu;
    {
        const bool branch_taken_0x61409c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61409Cu;
        // 0x6140a0: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61409c) {
            ctx->pc = 0x614108u;
            goto label_614108;
        }
    }
    ctx->pc = 0x6140A4u;
label_6140a4:
    // 0x6140a4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x6140a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_6140a8:
    // 0x6140a8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6140a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6140ac:
    // 0x6140ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6140acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6140b0:
    // 0x6140b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6140b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6140b4:
    // 0x6140b4: 0x40f809  jalr        $v0
label_6140b8:
    if (ctx->pc == 0x6140B8u) {
        ctx->pc = 0x6140B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140B4u;
        // 0x6140b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6140BCu;
        goto label_6140bc;
    }
    ctx->pc = 0x6140B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6140BCu);
        ctx->pc = 0x6140B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140B4u;
        // 0x6140b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6140B4u, 0x6140BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6140BCu;
label_6140bc:
    // 0x6140bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6140bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6140c0:
    // 0x6140c0: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x6140c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_6140c4:
    // 0x6140c4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6140c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6140c8:
    // 0x6140c8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x6140c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_6140cc:
    // 0x6140cc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6140ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6140d0:
    // 0x6140d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6140d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6140d4:
    // 0x6140d4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6140d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6140d8:
    // 0x6140d8: 0x40f809  jalr        $v0
label_6140dc:
    if (ctx->pc == 0x6140DCu) {
        ctx->pc = 0x6140DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140D8u;
        // 0x6140dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6140E0u;
        goto label_6140e0;
    }
    ctx->pc = 0x6140D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6140E0u);
        ctx->pc = 0x6140DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140D8u;
        // 0x6140dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6140D8u, 0x6140E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6140E0u;
label_6140e0:
    // 0x6140e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6140e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6140e4:
    // 0x6140e4: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x6140e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_6140e8:
    // 0x6140e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6140e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6140ec:
    // 0x6140ec: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x6140ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6140f0:
    // 0x6140f0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6140f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6140f4:
    // 0x6140f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6140f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6140f8:
    // 0x6140f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6140f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6140fc:
    // 0x6140fc: 0x40f809  jalr        $v0
label_614100:
    if (ctx->pc == 0x614100u) {
        ctx->pc = 0x614100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140FCu;
        // 0x614100: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614104u;
        goto label_614104;
    }
    ctx->pc = 0x6140FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x614104u);
        ctx->pc = 0x614100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6140FCu;
        // 0x614100: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6140FCu, 0x614104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x614104u;
label_614104:
    // 0x614104: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x614104u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_614108:
    // 0x614108: 0x2f0102a  slt         $v0, $s7, $s0
    ctx->pc = 0x614108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_61410c:
    // 0x61410c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_614110:
    if (ctx->pc == 0x614110u) {
        ctx->pc = 0x614110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61410Cu;
        // 0x614110: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614114u;
        goto label_614114;
    }
    ctx->pc = 0x61410Cu;
    {
        const bool branch_taken_0x61410c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x614110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61410Cu;
        // 0x614110: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61410c) {
            ctx->pc = 0x614130u;
            goto label_614130;
        }
    }
    ctx->pc = 0x614114u;
label_614114:
    // 0x614114: 0x2d4102a  slt         $v0, $s6, $s4
    ctx->pc = 0x614114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_614118:
    // 0x614118: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_61411c:
    if (ctx->pc == 0x61411Cu) {
        ctx->pc = 0x61411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614118u;
        // 0x61411c: 0x2415000a  addiu       $s5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614120u;
        goto label_614120;
    }
    ctx->pc = 0x614118u;
    {
        const bool branch_taken_0x614118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614118) {
            ctx->pc = 0x61411Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x614118u;
            // 0x61411c: 0x2415000a  addiu       $s5, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614134u;
            goto label_614134;
        }
    }
    ctx->pc = 0x614120u;
label_614120:
    // 0x614120: 0x2b2102a  slt         $v0, $s5, $s2
    ctx->pc = 0x614120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_614124:
    // 0x614124: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x614124u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_614128:
    // 0x614128: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x614128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_61412c:
    // 0x61412c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x61412cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_614130:
    // 0x614130: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x614130u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_614134:
    // 0x614134: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_614138:
    if (ctx->pc == 0x614138u) {
        ctx->pc = 0x614138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614134u;
        // 0x614138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61413Cu;
        goto label_61413c;
    }
    ctx->pc = 0x614134u;
    {
        const bool branch_taken_0x614134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x614138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614134u;
        // 0x614138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614134) {
            ctx->pc = 0x614144u;
            goto label_614144;
        }
    }
    ctx->pc = 0x61413Cu;
label_61413c:
    // 0x61413c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x61413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_614140:
    // 0x614140: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x614140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_614144:
    // 0x614144: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_614148:
    if (ctx->pc == 0x614148u) {
        ctx->pc = 0x614148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614144u;
        // 0x614148: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61414Cu;
        goto label_61414c;
    }
    ctx->pc = 0x614144u;
    {
        const bool branch_taken_0x614144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614144u;
        // 0x614148: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614144) {
            ctx->pc = 0x614188u;
            goto label_614188;
        }
    }
    ctx->pc = 0x61414Cu;
label_61414c:
    // 0x61414c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x61414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_614150:
    // 0x614150: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_614154:
    // 0x614154: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x614154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_614158:
    // 0x614158: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x614158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_61415c:
    // 0x61415c: 0x40f809  jalr        $v0
label_614160:
    if (ctx->pc == 0x614160u) {
        ctx->pc = 0x614160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61415Cu;
        // 0x614160: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614164u;
        goto label_614164;
    }
    ctx->pc = 0x61415Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x614164u);
        ctx->pc = 0x614160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61415Cu;
        // 0x614160: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61415Cu, 0x614164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x614164u;
label_614164:
    // 0x614164: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_614168:
    if (ctx->pc == 0x614168u) {
        ctx->pc = 0x614168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614164u;
        // 0x614168: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61416Cu;
        goto label_61416c;
    }
    ctx->pc = 0x614164u;
    {
        const bool branch_taken_0x614164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614164u;
        // 0x614168: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614164) {
            ctx->pc = 0x614188u;
            goto label_614188;
        }
    }
    ctx->pc = 0x61416Cu;
label_61416c:
    // 0x61416c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61416cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_614170:
    // 0x614170: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_614174:
    // 0x614174: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x614174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_614178:
    // 0x614178: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x614178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_61417c:
    // 0x61417c: 0x40f809  jalr        $v0
label_614180:
    if (ctx->pc == 0x614180u) {
        ctx->pc = 0x614180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61417Cu;
        // 0x614180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614184u;
        goto label_614184;
    }
    ctx->pc = 0x61417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x614184u);
        ctx->pc = 0x614180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61417Cu;
        // 0x614180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61417Cu, 0x614184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x614184u;
label_614184:
    // 0x614184: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x614184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_614188:
    // 0x614188: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x614188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_61418c:
    // 0x61418c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
label_614190:
    if (ctx->pc == 0x614190u) {
        ctx->pc = 0x614190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61418Cu;
        // 0x614190: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614194u;
        goto label_614194;
    }
    ctx->pc = 0x61418Cu;
    {
        const bool branch_taken_0x61418c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x614190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61418Cu;
        // 0x614190: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61418c) {
            ctx->pc = 0x6141A4u;
            goto label_6141a4;
        }
    }
    ctx->pc = 0x614194u;
label_614194:
    // 0x614194: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_614198:
    if (ctx->pc == 0x614198u) {
        ctx->pc = 0x614198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614194u;
        // 0x614198: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61419Cu;
        goto label_61419c;
    }
    ctx->pc = 0x614194u;
    {
        const bool branch_taken_0x614194 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x614198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614194u;
        // 0x614198: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614194) {
            ctx->pc = 0x6141A4u;
            goto label_6141a4;
        }
    }
    ctx->pc = 0x61419Cu;
label_61419c:
    // 0x61419c: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
label_6141a0:
    if (ctx->pc == 0x6141A0u) {
        ctx->pc = 0x6141A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61419Cu;
        // 0x6141a0: 0x2663ffff  addiu       $v1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141A4u;
        goto label_6141a4;
    }
    ctx->pc = 0x61419Cu;
    {
        const bool branch_taken_0x61419c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6141A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61419Cu;
        // 0x6141a0: 0x2663ffff  addiu       $v1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61419c) {
            ctx->pc = 0x6141B8u;
            goto label_6141b8;
        }
    }
    ctx->pc = 0x6141A4u;
label_6141a4:
    // 0x6141a4: 0xc17577a  jal         func_5D5DE8
label_6141a8:
    if (ctx->pc == 0x6141A8u) {
        ctx->pc = 0x6141A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141A4u;
        // 0x6141a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141ACu;
        goto label_6141ac;
    }
    ctx->pc = 0x6141A4u;
    SET_GPR_U32(ctx, 31, 0x6141ACu);
    ctx->pc = 0x6141A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6141A4u;
    // 0x6141a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6141A4u, 0x6141ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6141ACu;
label_6141ac:
    // 0x6141ac: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x6141acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6141b0:
    // 0x6141b0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x6141b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6141b4:
    // 0x6141b4: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x6141b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_6141b8:
    // 0x6141b8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6141b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_6141bc:
    // 0x6141bc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_6141c0:
    if (ctx->pc == 0x6141C0u) {
        ctx->pc = 0x6141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141BCu;
        // 0x6141c0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141C4u;
        goto label_6141c4;
    }
    ctx->pc = 0x6141BCu;
    {
        const bool branch_taken_0x6141bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141BCu;
        // 0x6141c0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6141bc) {
            ctx->pc = 0x614244u;
            goto label_614244;
        }
    }
    ctx->pc = 0x6141C4u;
label_6141c4:
    // 0x6141c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6141c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6141c8:
    // 0x6141c8: 0x24420e00  addiu       $v0, $v0, 0xE00
    ctx->pc = 0x6141c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3584));
label_6141cc:
    // 0x6141cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6141ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6141d0:
    // 0x6141d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6141d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6141d4:
    // 0x6141d4: 0x800008  jr          $a0
label_6141d8:
    if (ctx->pc == 0x6141D8u) {
        ctx->pc = 0x6141DCu;
        goto label_6141dc;
    }
    ctx->pc = 0x6141D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6141DCu: goto label_6141dc;
            case 0x6141F8u: goto label_6141f8;
            case 0x614224u: goto label_614224;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6141D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6141DCu;
label_6141dc:
    // 0x6141dc: 0x1e00001a  bgtz        $s0, . + 4 + (0x1A << 2)
label_6141e0:
    if (ctx->pc == 0x6141E0u) {
        ctx->pc = 0x6141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141DCu;
        // 0x6141e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141E4u;
        goto label_6141e4;
    }
    ctx->pc = 0x6141DCu;
    {
        const bool branch_taken_0x6141dc = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x6141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141DCu;
        // 0x6141e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6141dc) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x6141E4u;
label_6141e4:
    // 0x6141e4: 0x2a420032  slti        $v0, $s2, 0x32
    ctx->pc = 0x6141e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
label_6141e8:
    // 0x6141e8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_6141ec:
    if (ctx->pc == 0x6141ECu) {
        ctx->pc = 0x6141ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141E8u;
        // 0x6141ec: 0x2402ffe4  addiu       $v0, $zero, -0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141F0u;
        goto label_6141f0;
    }
    ctx->pc = 0x6141E8u;
    {
        const bool branch_taken_0x6141e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6141ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141E8u;
        // 0x6141ec: 0x2402ffe4  addiu       $v0, $zero, -0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6141e8) {
            ctx->pc = 0x614244u;
            goto label_614244;
        }
    }
    ctx->pc = 0x6141F0u;
label_6141f0:
    // 0x6141f0: 0x10000007  b           . + 4 + (0x7 << 2)
label_6141f4:
    if (ctx->pc == 0x6141F4u) {
        ctx->pc = 0x6141F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141F0u;
        // 0x6141f4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6141F8u;
        goto label_6141f8;
    }
    ctx->pc = 0x6141F0u;
    {
        const bool branch_taken_0x6141f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6141F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141F0u;
        // 0x6141f4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6141f0) {
            ctx->pc = 0x614210u;
            goto label_614210;
        }
    }
    ctx->pc = 0x6141F8u;
label_6141f8:
    // 0x6141f8: 0x6010013  bgez        $s0, . + 4 + (0x13 << 2)
label_6141fc:
    if (ctx->pc == 0x6141FCu) {
        ctx->pc = 0x6141FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141F8u;
        // 0x6141fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614200u;
        goto label_614200;
    }
    ctx->pc = 0x6141F8u;
    {
        const bool branch_taken_0x6141f8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6141FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6141F8u;
        // 0x6141fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6141f8) {
            ctx->pc = 0x614248u;
            goto label_614248;
        }
    }
    ctx->pc = 0x614200u;
label_614200:
    // 0x614200: 0x2a420032  slti        $v0, $s2, 0x32
    ctx->pc = 0x614200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
label_614204:
    // 0x614204: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_614208:
    if (ctx->pc == 0x614208u) {
        ctx->pc = 0x614208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614204u;
        // 0x614208: 0x2402ffef  addiu       $v0, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61420Cu;
        goto label_61420c;
    }
    ctx->pc = 0x614204u;
    {
        const bool branch_taken_0x614204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614204u;
        // 0x614208: 0x2402ffef  addiu       $v0, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614204) {
            ctx->pc = 0x614244u;
            goto label_614244;
        }
    }
    ctx->pc = 0x61420Cu;
label_61420c:
    // 0x61420c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x61420cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_614210:
    // 0x614210: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x614210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_614214:
    // 0x614214: 0x74182a  slt         $v1, $v1, $s4
    ctx->pc = 0x614214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_614218:
    // 0x614218: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x614218u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_61421c:
    // 0x61421c: 0x10000009  b           . + 4 + (0x9 << 2)
label_614220:
    if (ctx->pc == 0x614220u) {
        ctx->pc = 0x614220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61421Cu;
        // 0x614220: 0x3880a  movz        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614224u;
        goto label_614224;
    }
    ctx->pc = 0x61421Cu;
    {
        const bool branch_taken_0x61421c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61421Cu;
        // 0x614220: 0x3880a  movz        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61421c) {
            ctx->pc = 0x614244u;
            goto label_614244;
        }
    }
    ctx->pc = 0x614224u;
label_614224:
    // 0x614224: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x614224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_614228:
    // 0x614228: 0x2a430032  slti        $v1, $s2, 0x32
    ctx->pc = 0x614228u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
label_61422c:
    // 0x61422c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x61422cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_614230:
    // 0x614230: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_614234:
    if (ctx->pc == 0x614234u) {
        ctx->pc = 0x614234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614230u;
        // 0x614234: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614238u;
        goto label_614238;
    }
    ctx->pc = 0x614230u;
    {
        const bool branch_taken_0x614230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x614234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614230u;
        // 0x614234: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614230) {
            ctx->pc = 0x614244u;
            goto label_614244;
        }
    }
    ctx->pc = 0x614238u;
label_614238:
    // 0x614238: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x614238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_61423c:
    // 0x61423c: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x61423cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_614240:
    // 0x614240: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x614240u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_614244:
    // 0x614244: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x614244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_614248:
    // 0x614248: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x614248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_61424c:
    // 0x61424c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x61424cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_614250:
    // 0x614250: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x614250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_614254:
    // 0x614254: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x614254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_614258:
    // 0x614258: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x614258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_61425c:
    // 0x61425c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x61425cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_614260:
    // 0x614260: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x614260u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_614264:
    // 0x614264: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x614264u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_614268:
    // 0x614268: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x614268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_61426c:
    // 0x61426c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x61426cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_614270:
    // 0x614270: 0x3e00008  jr          $ra
label_614274:
    if (ctx->pc == 0x614274u) {
        ctx->pc = 0x614274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614270u;
        // 0x614274: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614278u;
        goto label_fallthrough_0x614270;
    }
    ctx->pc = 0x614270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614270u;
        // 0x614274: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x614270:
    ctx->pc = 0x614278u;
}
