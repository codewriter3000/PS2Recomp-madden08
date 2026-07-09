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

// Function: sub_00519230
// Address: 0x519230 - 0x519908
void sub_00519230_0x519230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00519230_0x519230");
#endif

    switch (ctx->pc) {
        case 0x519250u: goto label_519250;
        case 0x519294u: goto label_519294;
        case 0x5192c0u: goto label_5192c0;
        case 0x5192d0u: goto label_5192d0;
        case 0x5192e4u: goto label_5192e4;
        case 0x5192f8u: goto label_5192f8;
        case 0x519314u: goto label_519314;
        case 0x519344u: goto label_519344;
        case 0x519354u: goto label_519354;
        case 0x519374u: goto label_519374;
        case 0x5193acu: goto label_5193ac;
        case 0x5193e4u: goto label_5193e4;
        case 0x5193f0u: goto label_5193f0;
        case 0x51943cu: goto label_51943c;
        case 0x519460u: goto label_519460;
        case 0x5194fcu: goto label_5194fc;
        case 0x519554u: goto label_519554;
        case 0x519564u: goto label_519564;
        case 0x519590u: goto label_519590;
        case 0x519610u: goto label_519610;
        case 0x519640u: goto label_519640;
        case 0x51967cu: goto label_51967c;
        case 0x5196a0u: goto label_5196a0;
        case 0x5196ecu: goto label_5196ec;
        case 0x519704u: goto label_519704;
        case 0x519728u: goto label_519728;
        case 0x519794u: goto label_519794;
        case 0x519850u: goto label_519850;
        case 0x51986cu: goto label_51986c;
        case 0x519894u: goto label_519894;
        case 0x5198a8u: goto label_5198a8;
        case 0x5198b4u: goto label_5198b4;
        case 0x5198e4u: goto label_5198e4;
        default: break;
    }

    ctx->pc = 0x519230u;

    // 0x519230: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x519230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x519234: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x519234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x519238: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x519238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51923c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51923cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519240: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x519240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x519244: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x519244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x519248: 0xc15709a  jal         func_55C268
    ctx->pc = 0x519248u;
    SET_GPR_U32(ctx, 31, 0x519250u);
    ctx->pc = 0x51924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519248u;
    // 0x51924c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x519248u, 0x519250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519250u;
label_519250:
    // 0x519250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x519250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519254: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x519254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x519258: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x519258u;
    {
        const bool branch_taken_0x519258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519258u;
        // 0x51925c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x519258) {
            ctx->pc = 0x51928Cu;
            goto label_51928c;
        }
    }
    ctx->pc = 0x519260u;
    // 0x519260: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x519260u;
    {
        const bool branch_taken_0x519260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519260u;
        // 0x519264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519260) {
            ctx->pc = 0x519278u;
            goto label_519278;
        }
    }
    ctx->pc = 0x519268u;
    // 0x519268: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x519268u;
    {
        const bool branch_taken_0x519268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x519268) {
            ctx->pc = 0x51933Cu;
            goto label_51933c;
        }
    }
    ctx->pc = 0x519270u;
    // 0x519270: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x519270u;
    {
        const bool branch_taken_0x519270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x519270) {
            ctx->pc = 0x51936Cu;
            goto label_51936c;
        }
    }
    ctx->pc = 0x519278u;
label_519278:
    // 0x519278: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x519278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51927c: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x51927Cu;
    {
        const bool branch_taken_0x51927c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x51927c) {
            ctx->pc = 0x51933Cu;
            goto label_51933c;
        }
    }
    ctx->pc = 0x519284u;
    // 0x519284: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x519284u;
    {
        const bool branch_taken_0x519284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x519284) {
            ctx->pc = 0x51936Cu;
            goto label_51936c;
        }
    }
    ctx->pc = 0x51928Cu;
label_51928c:
    // 0x51928c: 0xc147480  jal         func_51D200
    ctx->pc = 0x51928Cu;
    SET_GPR_U32(ctx, 31, 0x519294u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x51928Cu, 0x519294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519294u;
label_519294:
    // 0x519294: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x519294u;
    {
        const bool branch_taken_0x519294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519294) {
            ctx->pc = 0x5192B8u;
            goto label_5192b8;
        }
    }
    ctx->pc = 0x51929Cu;
    // 0x51929c: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x51929cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5192a0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5192a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5192a4: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5192a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5192a8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5192a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5192ac: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5192acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5192b0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5192B0u;
    {
        const bool branch_taken_0x5192b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5192B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5192B0u;
        // 0x5192b4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5192b0) {
            ctx->pc = 0x51930Cu;
            goto label_51930c;
        }
    }
    ctx->pc = 0x5192B8u;
label_5192b8:
    // 0x5192b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5192B8u;
    SET_GPR_U32(ctx, 31, 0x5192C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5192B8u, 0x5192C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5192C0u;
label_5192c0:
    // 0x5192c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5192c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5192c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5192c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5192c8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5192C8u;
    SET_GPR_U32(ctx, 31, 0x5192D0u);
    ctx->pc = 0x5192CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5192C8u;
    // 0x5192cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5192C8u, 0x5192D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5192D0u;
label_5192d0:
    // 0x5192d0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5192d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5192d4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5192D4u;
    {
        const bool branch_taken_0x5192d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5192D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5192D4u;
        // 0x5192d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5192d4) {
            ctx->pc = 0x5192F0u;
            goto label_5192f0;
        }
    }
    ctx->pc = 0x5192DCu;
    // 0x5192dc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5192DCu;
    SET_GPR_U32(ctx, 31, 0x5192E4u);
    ctx->pc = 0x5192E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5192DCu;
    // 0x5192e0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5192DCu, 0x5192E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5192E4u;
label_5192e4:
    // 0x5192e4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5192e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5192e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5192E8u;
    {
        const bool branch_taken_0x5192e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5192ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5192E8u;
        // 0x5192ec: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5192e8) {
            ctx->pc = 0x519300u;
            goto label_519300;
        }
    }
    ctx->pc = 0x5192F0u;
label_5192f0:
    // 0x5192f0: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5192F0u;
    SET_GPR_U32(ctx, 31, 0x5192F8u);
    ctx->pc = 0x5192F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5192F0u;
    // 0x5192f4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5192F0u, 0x5192F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5192F8u;
label_5192f8:
    // 0x5192f8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5192f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5192fc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5192fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_519300:
    // 0x519300: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x519300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x519304: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x519304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x519308: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x519308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_51930c:
    // 0x51930c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51930Cu;
    SET_GPR_U32(ctx, 31, 0x519314u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51930Cu, 0x519314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519314u;
label_519314:
    // 0x519314: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x519314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x519318: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x519318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51931c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51931cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x519320: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x519320u;
    {
        const bool branch_taken_0x519320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519320) {
            ctx->pc = 0x519324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519320u;
            // 0x519324: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5193D4u;
            goto label_5193d4;
        }
    }
    ctx->pc = 0x519328u;
    // 0x519328: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x519328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x51932c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x51932cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x519330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x519330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x519334: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x519334u;
    {
        const bool branch_taken_0x519334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519334u;
        // 0x519338: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519334) {
            ctx->pc = 0x5193D4u;
            goto label_5193d4;
        }
    }
    ctx->pc = 0x51933Cu;
label_51933c:
    // 0x51933c: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x51933Cu;
    SET_GPR_U32(ctx, 31, 0x519344u);
    ctx->pc = 0x519340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51933Cu;
    // 0x519340: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x51933Cu, 0x519344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519344u;
label_519344:
    // 0x519344: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x519344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519348: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x519348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51934c: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x51934Cu;
    SET_GPR_U32(ctx, 31, 0x519354u);
    ctx->pc = 0x519350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51934Cu;
    // 0x519350: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x51934Cu, 0x519354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519354u;
label_519354:
    // 0x519354: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x519354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519358: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x519358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51935c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x51935cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x519360: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x519360u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x519364: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x519364u;
    {
        const bool branch_taken_0x519364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519364u;
        // 0x519368: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519364) {
            ctx->pc = 0x5193D4u;
            goto label_5193d4;
        }
    }
    ctx->pc = 0x51936Cu;
label_51936c:
    // 0x51936c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51936Cu;
    SET_GPR_U32(ctx, 31, 0x519374u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51936Cu, 0x519374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519374u;
label_519374:
    // 0x519374: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x519374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x519378: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x519378u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51937c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51937cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x519380: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x519380u;
    {
        const bool branch_taken_0x519380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519380) {
            ctx->pc = 0x519394u;
            goto label_519394;
        }
    }
    ctx->pc = 0x519388u;
    // 0x519388: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x519388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x51938c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x51938cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x519390: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x519390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_519394:
    // 0x519394: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x519394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x519398: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x519398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51939c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x51939cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5193a0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5193a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5193a4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5193A4u;
    SET_GPR_U32(ctx, 31, 0x5193ACu);
    ctx->pc = 0x5193A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5193A4u;
    // 0x5193a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5193A4u, 0x5193ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5193ACu;
label_5193ac:
    // 0x5193ac: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x5193acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x5193b0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5193b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5193b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5193b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5193b8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5193B8u;
    {
        const bool branch_taken_0x5193b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5193b8) {
            ctx->pc = 0x5193BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5193B8u;
            // 0x5193bc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5193D4u;
            goto label_5193d4;
        }
    }
    ctx->pc = 0x5193C0u;
    // 0x5193c0: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x5193c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x5193c4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5193c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5193c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5193c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5193cc: 0x0  nop
    ctx->pc = 0x5193ccu;
    // NOP
    // 0x5193d0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5193d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_5193d4:
    // 0x5193d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5193d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5193d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5193d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5193dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5193DCu;
    SET_GPR_U32(ctx, 31, 0x5193E4u);
    ctx->pc = 0x5193E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5193DCu;
    // 0x5193e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5193DCu, 0x5193E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5193E4u;
label_5193e4:
    // 0x5193e4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5193e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5193e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5193E8u;
    SET_GPR_U32(ctx, 31, 0x5193F0u);
    ctx->pc = 0x5193ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5193E8u;
    // 0x5193ec: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5193E8u, 0x5193F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5193F0u;
label_5193f0:
    // 0x5193f0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5193f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x5193f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5193f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5193f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5193f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5193fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5193fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x519400: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x519400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x519404: 0x3e00008  jr          $ra
    ctx->pc = 0x519404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519404u;
        // 0x519408: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51940Cu;
    // 0x51940c: 0x0  nop
    ctx->pc = 0x51940cu;
    // NOP
    // 0x519410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x519410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x519414: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x519414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x519418: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x519418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51941c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51941cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519420: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x519420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x519424: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x519424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x519428: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x519428u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51942c: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x51942cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x519430: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x519430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x519434: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x519434u;
    SET_GPR_U32(ctx, 31, 0x51943Cu);
    ctx->pc = 0x519438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519434u;
    // 0x519438: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x519434u, 0x51943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51943Cu;
label_51943c:
    // 0x51943c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51943Cu;
    {
        const bool branch_taken_0x51943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51943Cu;
        // 0x519440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51943c) {
            ctx->pc = 0x519484u;
            goto label_519484;
        }
    }
    ctx->pc = 0x519444u;
    // 0x519444: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x519444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x519448: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x519448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51944c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x51944cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x519450: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x519450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x519454: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x519454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x519458: 0xc1463f2  jal         func_518FC8
    ctx->pc = 0x519458u;
    SET_GPR_U32(ctx, 31, 0x519460u);
    ctx->pc = 0x51945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519458u;
    // 0x51945c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x518FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518FC8u, 0x519458u, 0x519460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519460u;
label_519460:
    // 0x519460: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x519460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519464: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x519464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519468: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x519468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51946c: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x51946cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x519470: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x519470u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x519474: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x519474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x519478: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x519478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51947c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x51947cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x519480: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x519480u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_519484:
    // 0x519484: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x519484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x519488: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51948c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x51948cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519490: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x519490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x519494: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519498: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x519498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51949c: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x51949cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x5194a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5194a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5194a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5194a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5194a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5194a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5194ac: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5194acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5194b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5194B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5194B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5194B0u;
        // 0x5194b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5194B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5194B8u;
    // 0x5194b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5194b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5194bc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5194bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5194c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5194c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5194c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5194c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5194c8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5194c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5194cc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5194ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5194d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5194d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5194d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5194d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5194d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5194d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5194dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5194dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5194e0: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x5194e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5194e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5194e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5194e8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5194e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5194ec: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5194ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5194f0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x5194f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5194f4: 0xc1463f2  jal         func_518FC8
    ctx->pc = 0x5194F4u;
    SET_GPR_U32(ctx, 31, 0x5194FCu);
    ctx->pc = 0x5194F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5194F4u;
    // 0x5194f8: 0xe7b50000  swc1        $f21, 0x0($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x518FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518FC8u, 0x5194F4u, 0x5194FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5194FCu;
label_5194fc:
    // 0x5194fc: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x5194fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519500: 0x52330049  beql        $s1, $s3, . + 4 + (0x49 << 2)
    ctx->pc = 0x519500u;
    {
        const bool branch_taken_0x519500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x519500) {
            ctx->pc = 0x519504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519500u;
            // 0x519504: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519628u;
            goto label_519628;
        }
    }
    ctx->pc = 0x519508u;
    // 0x519508: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x519508u;
    {
        const bool branch_taken_0x519508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519508u;
        // 0x51950c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519508) {
            ctx->pc = 0x519520u;
            goto label_519520;
        }
    }
    ctx->pc = 0x519510u;
    // 0x519510: 0x12220074  beq         $s1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x519510u;
    {
        const bool branch_taken_0x519510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x519510) {
            ctx->pc = 0x5196E4u;
            goto label_5196e4;
        }
    }
    ctx->pc = 0x519518u;
    // 0x519518: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x519518u;
    {
        const bool branch_taken_0x519518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519518u;
        // 0x51951c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519518) {
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519520u;
label_519520:
    // 0x519520: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x519520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x519524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519528: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x519528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51952c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51952cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519530: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x519530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519534: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x519534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519538: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x519538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51953c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51953cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x519540: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x519540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519544: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x519544u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x519548: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x519548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51954c: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51954Cu;
    SET_GPR_U32(ctx, 31, 0x519554u);
    ctx->pc = 0x519550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51954Cu;
    // 0x519550: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51954Cu, 0x519554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519554u;
label_519554:
    // 0x519554: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x519554u;
    {
        const bool branch_taken_0x519554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519554) {
            ctx->pc = 0x519558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519554u;
            // 0x519558: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x51955Cu;
    // 0x51955c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51955Cu;
    SET_GPR_U32(ctx, 31, 0x519564u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51955Cu, 0x519564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519564u;
label_519564:
    // 0x519564: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x519564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519568: 0x18600071  blez        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x519568u;
    {
        const bool branch_taken_0x519568 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x51956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519568u;
        // 0x51956c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x519568) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x519570u;
    // 0x519570: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x519570u;
    {
        const bool branch_taken_0x519570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x519570) {
            ctx->pc = 0x519574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519570u;
            // 0x519574: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519588u;
            goto label_519588;
        }
    }
    ctx->pc = 0x519578u;
    // 0x519578: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x519578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51957c: 0x5462006d  bnel        $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x51957Cu;
    {
        const bool branch_taken_0x51957c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51957c) {
            ctx->pc = 0x519580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51957Cu;
            // 0x519580: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519584u;
    // 0x519584: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x519584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_519588:
    // 0x519588: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x519588u;
    SET_GPR_U32(ctx, 31, 0x519590u);
    ctx->pc = 0x51958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519588u;
    // 0x51958c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x519588u, 0x519590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519590u;
label_519590:
    // 0x519590: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x519590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x519594: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x519594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x519598: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x519598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51959c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x51959Cu;
    {
        const bool branch_taken_0x51959c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5195A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51959Cu;
        // 0x5195a0: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51959c) {
            ctx->pc = 0x5195E8u;
            goto label_5195e8;
        }
    }
    ctx->pc = 0x5195A4u;
    // 0x5195a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5195a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5195a8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x5195a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5195ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5195acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5195b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5195b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5195b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5195b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5195b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5195b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5195bc: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5195bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5195c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5195c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5195c4: 0xae130150  sw          $s3, 0x150($s0)
    ctx->pc = 0x5195c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 19));
    // 0x5195c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5195c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5195cc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x5195ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x5195d0: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x5195d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x5195d4: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x5195d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5195d8: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x5195d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x5195dc: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x5195dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x5195e0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5195E0u;
    {
        const bool branch_taken_0x5195e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5195E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5195E0u;
        // 0x5195e4: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5195e0) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x5195E8u;
label_5195e8:
    // 0x5195e8: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5195e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5195ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5195ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5195f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5195f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5195f4: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x5195f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5195f8: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x5195f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x5195fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5195fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519600: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x519600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x519604: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x519604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x519608: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519608u;
    SET_GPR_U32(ctx, 31, 0x519610u);
    ctx->pc = 0x51960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519608u;
    // 0x51960c: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519608u, 0x519610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519610u;
label_519610:
    // 0x519610: 0xa21303fc  sb          $s3, 0x3FC($s0)
    ctx->pc = 0x519610u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 19));
    // 0x519614: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x519614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x519618: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51961c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51961cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519620: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x519620u;
    {
        const bool branch_taken_0x519620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519620u;
        // 0x519624: 0x8e050328  lw          $a1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519620) {
            ctx->pc = 0x519714u;
            goto label_519714;
        }
    }
    ctx->pc = 0x519628u;
label_519628:
    // 0x519628: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x519628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51962c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51962Cu;
    {
        const bool branch_taken_0x51962c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51962Cu;
        // 0x519630: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51962c) {
            ctx->pc = 0x5196C0u;
            goto label_5196c0;
        }
    }
    ctx->pc = 0x519634u;
    // 0x519634: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x519634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519638: 0xc15709a  jal         func_55C268
    ctx->pc = 0x519638u;
    SET_GPR_U32(ctx, 31, 0x519640u);
    ctx->pc = 0x51963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519638u;
    // 0x51963c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x519638u, 0x519640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519640u;
label_519640:
    // 0x519640: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x519640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519644: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519648: 0x5462003a  bnel        $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x519648u;
    {
        const bool branch_taken_0x519648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x519648) {
            ctx->pc = 0x51964Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519648u;
            // 0x51964c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x519650u;
    // 0x519650: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x519650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x519654: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x519654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x519658: 0xe6550008  swc1        $f21, 0x8($s2)
    ctx->pc = 0x519658u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51965c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519660: 0xe6550004  swc1        $f21, 0x4($s2)
    ctx->pc = 0x519660u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x519664: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x519664u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x519668: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x519668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51966c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x51966cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519670: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x519670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x519674: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519674u;
    SET_GPR_U32(ctx, 31, 0x51967Cu);
    ctx->pc = 0x519678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519674u;
    // 0x519678: 0xae03020c  sw          $v1, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519674u, 0x51967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51967Cu;
label_51967c:
    // 0x51967c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51967cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519680: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x519680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x519684: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519688: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51968c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51968cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519690: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x519690u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x519694: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519698: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519698u;
    SET_GPR_U32(ctx, 31, 0x5196A0u);
    ctx->pc = 0x51969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519698u;
    // 0x51969c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519698u, 0x5196A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5196A0u;
label_5196a0:
    // 0x5196a0: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x5196a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x5196a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5196a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5196a8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5196a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5196ac: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x5196acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5196b0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5196b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5196b4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5196b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5196b8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5196B8u;
    {
        const bool branch_taken_0x5196b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5196BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5196B8u;
        // 0x5196bc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5196b8) {
            ctx->pc = 0x519720u;
            goto label_519720;
        }
    }
    ctx->pc = 0x5196C0u;
label_5196c0:
    // 0x5196c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5196c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5196c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5196c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5196c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5196c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5196cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5196ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5196d0: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5196d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5196d4: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5196d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5196d8: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5196d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5196dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5196DCu;
    {
        const bool branch_taken_0x5196dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5196E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5196DCu;
        // 0x5196e0: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5196dc) {
            ctx->pc = 0x519730u;
            goto label_519730;
        }
    }
    ctx->pc = 0x5196E4u;
label_5196e4:
    // 0x5196e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5196E4u;
    SET_GPR_U32(ctx, 31, 0x5196ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5196E4u, 0x5196ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5196ECu;
label_5196ec:
    // 0x5196ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5196ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5196f0: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5196F0u;
    {
        const bool branch_taken_0x5196f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5196f0) {
            ctx->pc = 0x5196F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5196F0u;
            // 0x5196f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519734u;
            goto label_519734;
        }
    }
    ctx->pc = 0x5196F8u;
    // 0x5196f8: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x5196f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x5196fc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5196FCu;
    SET_GPR_U32(ctx, 31, 0x519704u);
    ctx->pc = 0x519700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5196FCu;
    // 0x519700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5196FCu, 0x519704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519704u;
label_519704:
    // 0x519704: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519708: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51970c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51970cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519710: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519710u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_519714:
    // 0x519714: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519718: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51971c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51971cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_519720:
    // 0x519720: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519720u;
    SET_GPR_U32(ctx, 31, 0x519728u);
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519720u, 0x519728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519728u;
label_519728:
    // 0x519728: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x519728u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51972c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51972cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_519730:
    // 0x519730: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x519730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_519734:
    // 0x519734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519738: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x519738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51973c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51973cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x519740: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x519740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x519744: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x519744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519748: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x519748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51974c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x51974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x519750: 0x3e00008  jr          $ra
    ctx->pc = 0x519750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519750u;
        // 0x519754: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519758u;
    // 0x519758: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x519758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51975c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x519760: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x519760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x519764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519768: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x519768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51976c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51976cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519770: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x519770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x519774: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519778: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x519778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x51977c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x51977cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x519780: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x519780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519784: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x519784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x519788: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x519788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x51978c: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x51978Cu;
    SET_GPR_U32(ctx, 31, 0x519794u);
    ctx->pc = 0x519790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51978Cu;
    // 0x519790: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x51978Cu, 0x519794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519794u;
label_519794:
    // 0x519794: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x519794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x519798: 0x2203e  dsrl32      $a0, $v0, 0
    ctx->pc = 0x519798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51979c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51979cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5197a0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x5197a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x5197a4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5197a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5197a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5197a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5197ac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5197acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5197b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5197b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5197b4: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x5197b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x5197b8: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x5197b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5197bc: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x5197bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5197c0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5197c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5197c4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5197c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5197c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5197c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5197cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5197ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5197d0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5197d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5197d4: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5197d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5197d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5197d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5197dc: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x5197dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5197e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5197e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5197e4: 0x0  nop
    ctx->pc = 0x5197e4u;
    // NOP
    // 0x5197e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5197e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5197ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5197ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5197f0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5197f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5197f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5197f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5197f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5197F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5197FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5197F8u;
        // 0x5197fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5197F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519800u;
    // 0x519800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x519800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x519804: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x519804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x519808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x519808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51980c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51980cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519810: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x519810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x519814: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51981c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x51981cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519820: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x519820u;
    {
        const bool branch_taken_0x519820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x519824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519820u;
        // 0x519824: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519820) {
            ctx->pc = 0x51983Cu;
            goto label_51983c;
        }
    }
    ctx->pc = 0x519828u;
    // 0x519828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51982c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x51982Cu;
    {
        const bool branch_taken_0x51982c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x519830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51982Cu;
        // 0x519830: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51982c) {
            ctx->pc = 0x5198A0u;
            goto label_5198a0;
        }
    }
    ctx->pc = 0x519834u;
    // 0x519834: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x519834u;
    {
        const bool branch_taken_0x519834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519834u;
        // 0x519838: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519834) {
            ctx->pc = 0x5198F4u;
            goto label_5198f4;
        }
    }
    ctx->pc = 0x51983Cu;
label_51983c:
    // 0x51983c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x51983cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x519840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519844: 0x26050154  addiu       $a1, $s0, 0x154
    ctx->pc = 0x519844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
    // 0x519848: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x519848u;
    SET_GPR_U32(ctx, 31, 0x519850u);
    ctx->pc = 0x51984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519848u;
    // 0x51984c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x519848u, 0x519850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519850u;
label_519850:
    // 0x519850: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x519850u;
    {
        const bool branch_taken_0x519850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519850u;
        // 0x519854: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519850) {
            ctx->pc = 0x5198F0u;
            goto label_5198f0;
        }
    }
    ctx->pc = 0x519858u;
    // 0x519858: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x519858u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51985c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51985Cu;
    {
        const bool branch_taken_0x51985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x519860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51985Cu;
        // 0x519860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51985c) {
            ctx->pc = 0x519898u;
            goto label_519898;
        }
    }
    ctx->pc = 0x519864u;
    // 0x519864: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519864u;
    SET_GPR_U32(ctx, 31, 0x51986Cu);
    ctx->pc = 0x519868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519864u;
    // 0x519868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519864u, 0x51986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51986Cu;
label_51986c:
    // 0x51986c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519870: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519874: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519878: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x519878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x51987c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51987cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519880: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519884: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519888: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51988c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51988Cu;
    SET_GPR_U32(ctx, 31, 0x519894u);
    ctx->pc = 0x519890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51988Cu;
    // 0x519890: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51988Cu, 0x519894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519894u;
label_519894:
    // 0x519894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_519898:
    // 0x519898: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x519898u;
    {
        const bool branch_taken_0x519898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519898u;
        // 0x51989c: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519898) {
            ctx->pc = 0x5198ECu;
            goto label_5198ec;
        }
    }
    ctx->pc = 0x5198A0u;
label_5198a0:
    // 0x5198a0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5198A0u;
    SET_GPR_U32(ctx, 31, 0x5198A8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5198A0u, 0x5198A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198A8u;
label_5198a8:
    // 0x5198a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5198a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5198ac: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5198ACu;
    SET_GPR_U32(ctx, 31, 0x5198B4u);
    ctx->pc = 0x5198B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5198ACu;
    // 0x5198b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5198ACu, 0x5198B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198B4u;
label_5198b4:
    // 0x5198b4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5198b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5198b8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5198B8u;
    {
        const bool branch_taken_0x5198b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5198BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5198B8u;
        // 0x5198bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5198b8) {
            ctx->pc = 0x5198F0u;
            goto label_5198f0;
        }
    }
    ctx->pc = 0x5198C0u;
    // 0x5198c0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5198c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5198c4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x5198c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5198c8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5198c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5198cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5198ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5198d0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x5198d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5198d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5198d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5198d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5198d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5198dc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5198DCu;
    SET_GPR_U32(ctx, 31, 0x5198E4u);
    ctx->pc = 0x5198E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5198DCu;
    // 0x5198e0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5198DCu, 0x5198E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198E4u;
label_5198e4:
    // 0x5198e4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x5198e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x5198e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5198e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5198ec:
    // 0x5198ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5198ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5198f0:
    // 0x5198f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5198f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5198f4:
    // 0x5198f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5198f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5198f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5198f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5198fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5198fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519900: 0x3e00008  jr          $ra
    ctx->pc = 0x519900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519900u;
        // 0x519904: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519908u;
}
