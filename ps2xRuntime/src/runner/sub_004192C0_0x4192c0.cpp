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

// Function: sub_004192C0
// Address: 0x4192c0 - 0x419e00
void sub_004192C0_0x4192c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004192C0_0x4192c0");
#endif

    switch (ctx->pc) {
        case 0x4192f4u: goto label_4192f4;
        case 0x419358u: goto label_419358;
        case 0x419368u: goto label_419368;
        case 0x419370u: goto label_419370;
        case 0x41937cu: goto label_41937c;
        case 0x419398u: goto label_419398;
        case 0x4193bcu: goto label_4193bc;
        case 0x4193c8u: goto label_4193c8;
        case 0x41940cu: goto label_41940c;
        case 0x41941cu: goto label_41941c;
        case 0x419424u: goto label_419424;
        case 0x419430u: goto label_419430;
        case 0x41946cu: goto label_41946c;
        case 0x4194a0u: goto label_4194a0;
        case 0x4194a8u: goto label_4194a8;
        case 0x4194d4u: goto label_4194d4;
        case 0x419504u: goto label_419504;
        case 0x41950cu: goto label_41950c;
        case 0x41951cu: goto label_41951c;
        case 0x419524u: goto label_419524;
        case 0x419548u: goto label_419548;
        case 0x419558u: goto label_419558;
        case 0x419580u: goto label_419580;
        case 0x419588u: goto label_419588;
        case 0x4195e0u: goto label_4195e0;
        case 0x41960cu: goto label_41960c;
        case 0x419628u: goto label_419628;
        case 0x419694u: goto label_419694;
        case 0x41969cu: goto label_41969c;
        case 0x4196a4u: goto label_4196a4;
        case 0x4196acu: goto label_4196ac;
        case 0x4196b4u: goto label_4196b4;
        case 0x4196bcu: goto label_4196bc;
        case 0x4196d4u: goto label_4196d4;
        case 0x4196dcu: goto label_4196dc;
        case 0x4196ecu: goto label_4196ec;
        case 0x4196fcu: goto label_4196fc;
        case 0x419708u: goto label_419708;
        case 0x41972cu: goto label_41972c;
        case 0x419734u: goto label_419734;
        case 0x419750u: goto label_419750;
        case 0x419784u: goto label_419784;
        case 0x419798u: goto label_419798;
        case 0x4197b8u: goto label_4197b8;
        case 0x4197d4u: goto label_4197d4;
        case 0x4197dcu: goto label_4197dc;
        case 0x4197e8u: goto label_4197e8;
        case 0x4197f0u: goto label_4197f0;
        case 0x4197f8u: goto label_4197f8;
        case 0x419818u: goto label_419818;
        case 0x419824u: goto label_419824;
        case 0x41982cu: goto label_41982c;
        case 0x419840u: goto label_419840;
        case 0x4198d4u: goto label_4198d4;
        case 0x4198dcu: goto label_4198dc;
        case 0x4198ecu: goto label_4198ec;
        case 0x4198f8u: goto label_4198f8;
        case 0x41990cu: goto label_41990c;
        case 0x41992cu: goto label_41992c;
        case 0x419944u: goto label_419944;
        case 0x41994cu: goto label_41994c;
        case 0x41995cu: goto label_41995c;
        case 0x419984u: goto label_419984;
        case 0x419994u: goto label_419994;
        case 0x41999cu: goto label_41999c;
        case 0x4199a8u: goto label_4199a8;
        case 0x4199b0u: goto label_4199b0;
        case 0x4199b8u: goto label_4199b8;
        case 0x4199c0u: goto label_4199c0;
        case 0x4199c8u: goto label_4199c8;
        case 0x419a14u: goto label_419a14;
        case 0x419a28u: goto label_419a28;
        case 0x419a64u: goto label_419a64;
        case 0x419a88u: goto label_419a88;
        case 0x419aa8u: goto label_419aa8;
        case 0x419ad4u: goto label_419ad4;
        case 0x419adcu: goto label_419adc;
        case 0x419ae4u: goto label_419ae4;
        case 0x419b30u: goto label_419b30;
        case 0x419b38u: goto label_419b38;
        case 0x419b40u: goto label_419b40;
        case 0x419b48u: goto label_419b48;
        case 0x419b64u: goto label_419b64;
        case 0x419b6cu: goto label_419b6c;
        case 0x419b7cu: goto label_419b7c;
        case 0x419b84u: goto label_419b84;
        case 0x419b8cu: goto label_419b8c;
        case 0x419ba0u: goto label_419ba0;
        case 0x419bc8u: goto label_419bc8;
        case 0x419bd4u: goto label_419bd4;
        case 0x419bf4u: goto label_419bf4;
        case 0x419bfcu: goto label_419bfc;
        case 0x419c20u: goto label_419c20;
        case 0x419c28u: goto label_419c28;
        case 0x419c30u: goto label_419c30;
        case 0x419c40u: goto label_419c40;
        case 0x419c50u: goto label_419c50;
        case 0x419c78u: goto label_419c78;
        case 0x419c88u: goto label_419c88;
        case 0x419cd4u: goto label_419cd4;
        case 0x419cf0u: goto label_419cf0;
        case 0x419d0cu: goto label_419d0c;
        case 0x419d28u: goto label_419d28;
        case 0x419d3cu: goto label_419d3c;
        case 0x419d44u: goto label_419d44;
        case 0x419d54u: goto label_419d54;
        case 0x419d5cu: goto label_419d5c;
        case 0x419d64u: goto label_419d64;
        case 0x419d6cu: goto label_419d6c;
        case 0x419d78u: goto label_419d78;
        case 0x419d80u: goto label_419d80;
        case 0x419d88u: goto label_419d88;
        case 0x419da8u: goto label_419da8;
        case 0x419df0u: goto label_419df0;
        default: break;
    }

    ctx->pc = 0x4192c0u;

label_4192c0:
    // 0x4192c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4192c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4192c4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4192c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4192c8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4192c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4192cc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4192ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4192d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4192d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4192d4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4192d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4192d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4192d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4192dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4192dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4192e0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4192e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4192e4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4192e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4192e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4192e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4192ec: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4192ECu;
    SET_GPR_U32(ctx, 31, 0x4192F4u);
    ctx->pc = 0x4192F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4192ECu;
    // 0x4192f0: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4192ECu, 0x4192F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4192F4u;
label_4192f4:
    // 0x4192f4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4192f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4192f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4192f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4192fc: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x4192fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419300: 0x24633818  addiu       $v1, $v1, 0x3818
    ctx->pc = 0x419300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x419304: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x419304u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943827u));
    // 0x419308: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x419308u;
    {
        const bool branch_taken_0x419308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419308u;
        // 0x41930c: 0x26d03818  addiu       $s0, $s6, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419308) {
            ctx->pc = 0x41939Cu;
            goto label_41939c;
        }
    }
    ctx->pc = 0x419310u;
    // 0x419310: 0xc6c13818  lwc1        $f1, 0x3818($s6)
    ctx->pc = 0x419310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x419314: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x419314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x419318: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41931c: 0x0  nop
    ctx->pc = 0x41931cu;
    // NOP
    // 0x419320: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x419320u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x419324: 0x0  nop
    ctx->pc = 0x419324u;
    // NOP
    // 0x419328: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x419328u;
    {
        const bool branch_taken_0x419328 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419328u;
        // 0x41932c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419328) {
            ctx->pc = 0x41939Cu;
            goto label_41939c;
        }
    }
    ctx->pc = 0x419330u;
    // 0x419330: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x419330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x419334: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x419334u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x419338: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x419338u;
    {
        const bool branch_taken_0x419338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x41933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419338u;
        // 0x41933c: 0xa062000f  sb          $v0, 0xF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419338) {
            ctx->pc = 0x419360u;
            goto label_419360;
        }
    }
    ctx->pc = 0x419340u;
    // 0x419340: 0x90830024  lbu         $v1, 0x24($a0)
    ctx->pc = 0x419340u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x419344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x419344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419348: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x419348u;
    {
        const bool branch_taken_0x419348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x419348) {
            ctx->pc = 0x419360u;
            goto label_419360;
        }
    }
    ctx->pc = 0x419350u;
    // 0x419350: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419350u;
    SET_GPR_U32(ctx, 31, 0x419358u);
    ctx->pc = 0x419354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419350u;
    // 0x419354: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419350u, 0x419358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419358u;
label_419358:
    // 0x419358: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x419358u;
    {
        const bool branch_taken_0x419358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x419358) {
            ctx->pc = 0x419368u;
            goto label_419368;
        }
    }
    ctx->pc = 0x419360u;
label_419360:
    // 0x419360: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419360u;
    SET_GPR_U32(ctx, 31, 0x419368u);
    ctx->pc = 0x419364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419360u;
    // 0x419364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419360u, 0x419368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419368u;
label_419368:
    // 0x419368: 0xc106386  jal         func_418E18
    ctx->pc = 0x419368u;
    SET_GPR_U32(ctx, 31, 0x419370u);
    ctx->pc = 0x418E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418E18u, 0x419368u, 0x419370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419370u;
label_419370:
    // 0x419370: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x419370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x419374: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x419374u;
    SET_GPR_U32(ctx, 31, 0x41937Cu);
    ctx->pc = 0x419378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419374u;
    // 0x419378: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x419374u, 0x41937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41937Cu;
label_41937c:
    // 0x41937c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41937Cu;
    {
        const bool branch_taken_0x41937c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41937Cu;
        // 0x419380: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41937c) {
            ctx->pc = 0x419398u;
            goto label_419398;
        }
    }
    ctx->pc = 0x419384u;
    // 0x419384: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x419384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419388: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x419388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41938c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x41938cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x419390: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x419390u;
    SET_GPR_U32(ctx, 31, 0x419398u);
    ctx->pc = 0x419394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419390u;
    // 0x419394: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x419390u, 0x419398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419398u;
label_419398:
    // 0x419398: 0x26d03818  addiu       $s0, $s6, 0x3818
    ctx->pc = 0x419398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
label_41939c:
    // 0x41939c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x41939cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4193a0: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4193A0u;
    {
        const bool branch_taken_0x4193a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4193a0) {
            ctx->pc = 0x4193A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4193A0u;
            // 0x4193a4: 0x26d03818  addiu       $s0, $s6, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419434u;
            goto label_419434;
        }
    }
    ctx->pc = 0x4193A8u;
    // 0x4193a8: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x4193a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x4193ac: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4193ACu;
    {
        const bool branch_taken_0x4193ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4193ac) {
            ctx->pc = 0x4193B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4193ACu;
            // 0x4193b0: 0x26d03818  addiu       $s0, $s6, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419434u;
            goto label_419434;
        }
    }
    ctx->pc = 0x4193B4u;
    // 0x4193b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4193B4u;
    SET_GPR_U32(ctx, 31, 0x4193BCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4193B4u, 0x4193BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4193BCu;
label_4193bc:
    // 0x4193bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4193bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4193c0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4193C0u;
    SET_GPR_U32(ctx, 31, 0x4193C8u);
    ctx->pc = 0x4193C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4193C0u;
    // 0x4193c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4193C0u, 0x4193C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4193C8u;
label_4193c8:
    // 0x4193c8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4193c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4193cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4193ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4193d0: 0x0  nop
    ctx->pc = 0x4193d0u;
    // NOP
    // 0x4193d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4193d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4193d8: 0x0  nop
    ctx->pc = 0x4193d8u;
    // NOP
    // 0x4193dc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4193DCu;
    {
        const bool branch_taken_0x4193dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4193E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4193DCu;
        // 0x4193e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4193dc) {
            ctx->pc = 0x419430u;
            goto label_419430;
        }
    }
    ctx->pc = 0x4193E4u;
    // 0x4193e4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4193e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4193e8: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x4193e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4193ec: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4193ECu;
    {
        const bool branch_taken_0x4193ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4193F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4193ECu;
        // 0x4193f0: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4193ec) {
            ctx->pc = 0x419414u;
            goto label_419414;
        }
    }
    ctx->pc = 0x4193F4u;
    // 0x4193f4: 0x90630024  lbu         $v1, 0x24($v1)
    ctx->pc = 0x4193f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x4193f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4193f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4193fc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4193FCu;
    {
        const bool branch_taken_0x4193fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4193fc) {
            ctx->pc = 0x419414u;
            goto label_419414;
        }
    }
    ctx->pc = 0x419404u;
    // 0x419404: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419404u;
    SET_GPR_U32(ctx, 31, 0x41940Cu);
    ctx->pc = 0x419408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419404u;
    // 0x419408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419404u, 0x41940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41940Cu;
label_41940c:
    // 0x41940c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x41940Cu;
    {
        const bool branch_taken_0x41940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x419410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41940Cu;
        // 0x419410: 0x26d03818  addiu       $s0, $s6, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41940c) {
            ctx->pc = 0x419434u;
            goto label_419434;
        }
    }
    ctx->pc = 0x419414u;
label_419414:
    // 0x419414: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419414u;
    SET_GPR_U32(ctx, 31, 0x41941Cu);
    ctx->pc = 0x419418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419414u;
    // 0x419418: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419414u, 0x41941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41941Cu;
label_41941c:
    // 0x41941c: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41941Cu;
    SET_GPR_U32(ctx, 31, 0x419424u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41941Cu, 0x419424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419424u;
label_419424:
    // 0x419424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x419424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419428: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x419428u;
    SET_GPR_U32(ctx, 31, 0x419430u);
    ctx->pc = 0x41942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419428u;
    // 0x41942c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x419428u, 0x419430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419430u;
label_419430:
    // 0x419430: 0x26d03818  addiu       $s0, $s6, 0x3818
    ctx->pc = 0x419430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
label_419434:
    // 0x419434: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x419434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419438: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x419438u;
    {
        const bool branch_taken_0x419438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419438u;
        // 0x41943c: 0x11b880  sll         $s7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419438) {
            ctx->pc = 0x4195A0u;
            goto label_4195a0;
        }
    }
    ctx->pc = 0x419440u;
    // 0x419440: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x419440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x419444: 0xc6c13818  lwc1        $f1, 0x3818($s6)
    ctx->pc = 0x419444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x419448: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x419448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x41944c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x41944cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x419450: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x419450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x419454: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x419454u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x419458: 0x0  nop
    ctx->pc = 0x419458u;
    // NOP
    // 0x41945c: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x41945Cu;
    {
        const bool branch_taken_0x41945c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x419460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41945Cu;
        // 0x419460: 0x26c23818  addiu       $v0, $s6, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41945c) {
            ctx->pc = 0x419594u;
            goto label_419594;
        }
    }
    ctx->pc = 0x419464u;
    // 0x419464: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x419464u;
    SET_GPR_U32(ctx, 31, 0x41946Cu);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x419464u, 0x41946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41946Cu;
label_41946c:
    // 0x41946c: 0x18400048  blez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x41946Cu;
    {
        const bool branch_taken_0x41946c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x419470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41946Cu;
        // 0x419470: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41946c) {
            ctx->pc = 0x419590u;
            goto label_419590;
        }
    }
    ctx->pc = 0x419474u;
    // 0x419474: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x419474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x419478: 0x24428748  addiu       $v0, $v0, -0x78B8
    ctx->pc = 0x419478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x41947c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x41947cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x419480: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x419480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x419484: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x419484u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x419488: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x419488u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41948c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x419490: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x419490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x419494: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x419494u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x419498: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x419498u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41949c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x41949cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_4194a0:
    // 0x4194a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4194A0u;
    SET_GPR_U32(ctx, 31, 0x4194A8u);
    ctx->pc = 0x4194A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4194A0u;
    // 0x4194a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4194A0u, 0x4194A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4194A8u;
label_4194a8:
    // 0x4194a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4194a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4194ac: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x4194acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x4194b0: 0x0  nop
    ctx->pc = 0x4194b0u;
    // NOP
    // 0x4194b4: 0x5222fffa  beql        $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4194B4u;
    {
        const bool branch_taken_0x4194b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4194b4) {
            ctx->pc = 0x4194B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4194B4u;
            // 0x4194b8: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4194A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4194a0;
        }
    }
    ctx->pc = 0x4194BCu;
    // 0x4194bc: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x4194bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4194c0: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x4194c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x4194c4: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x4194c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4194c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4194c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4194cc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4194CCu;
    SET_GPR_U32(ctx, 31, 0x4194D4u);
    ctx->pc = 0x4194D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4194CCu;
    // 0x4194d0: 0x722821  addu        $a1, $v1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4194CCu, 0x4194D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4194D4u;
label_4194d4:
    // 0x4194d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4194d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4194d8: 0x0  nop
    ctx->pc = 0x4194d8u;
    // NOP
    // 0x4194dc: 0x4503fff0  bc1tl       . + 4 + (-0x10 << 2)
    ctx->pc = 0x4194DCu;
    {
        const bool branch_taken_0x4194dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4194dc) {
            ctx->pc = 0x4194E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4194DCu;
            // 0x4194e0: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4194A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4194a0;
        }
    }
    ctx->pc = 0x4194E4u;
    // 0x4194e4: 0xaeb10008  sw          $s1, 0x8($s5)
    ctx->pc = 0x4194e4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 17));
    // 0x4194e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4194e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4194ec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4194ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4194f0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4194f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4194f4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4194f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4194f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4194f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4194fc: 0xc10d6f2  jal         func_435BC8
    ctx->pc = 0x4194FCu;
    SET_GPR_U32(ctx, 31, 0x419504u);
    ctx->pc = 0x419500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4194FCu;
    // 0x419500: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435BC8u, 0x4194FCu, 0x419504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419504u;
label_419504:
    // 0x419504: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x419504u;
    SET_GPR_U32(ctx, 31, 0x41950Cu);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x419504u, 0x41950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41950Cu;
label_41950c:
    // 0x41950c: 0x545e0006  bnel        $v0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x41950Cu;
    {
        const bool branch_taken_0x41950c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x41950c) {
            ctx->pc = 0x419510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41950Cu;
            // 0x419510: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419528u;
            goto label_419528;
        }
    }
    ctx->pc = 0x419514u;
    // 0x419514: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x419514u;
    SET_GPR_U32(ctx, 31, 0x41951Cu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x419514u, 0x41951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41951Cu;
label_41951c:
    // 0x41951c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41951Cu;
    SET_GPR_U32(ctx, 31, 0x419524u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41951Cu, 0x419524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419524u;
label_419524:
    // 0x419524: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x419524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_419528:
    // 0x419528: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x419528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x41952c: 0x2463e348  addiu       $v1, $v1, -0x1CB8
    ctx->pc = 0x41952cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959944));
    // 0x419530: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x419530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x419534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x419534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419538: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x419538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41953c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x419540: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419540u;
    SET_GPR_U32(ctx, 31, 0x419548u);
    ctx->pc = 0x419544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419540u;
    // 0x419544: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419540u, 0x419548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419548u;
label_419548:
    // 0x419548: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x419548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41954c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41954cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419550: 0xc105c54  jal         func_417150
    ctx->pc = 0x419550u;
    SET_GPR_U32(ctx, 31, 0x419558u);
    ctx->pc = 0x419554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419550u;
    // 0x419554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417150u, 0x419550u, 0x419558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419558u;
label_419558:
    // 0x419558: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41955c: 0xc6c13818  lwc1        $f1, 0x3818($s6)
    ctx->pc = 0x41955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x419560: 0x24628768  addiu       $v0, $v1, -0x7898
    ctx->pc = 0x419560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936424));
    // 0x419564: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x419564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x419568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41956c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x41956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x419570: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x419570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x419574: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x419574u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x419578: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x419578u;
    SET_GPR_U32(ctx, 31, 0x419580u);
    ctx->pc = 0x41957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419578u;
    // 0x41957c: 0x46006328  max.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x419578u, 0x419580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419580u;
label_419580:
    // 0x419580: 0xc10d748  jal         func_435D20
    ctx->pc = 0x419580u;
    SET_GPR_U32(ctx, 31, 0x419588u);
    ctx->pc = 0x419584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419580u;
    // 0x419584: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435D20u, 0x419580u, 0x419588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419588u;
label_419588:
    // 0x419588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x419588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41958c: 0xa2a2000c  sb          $v0, 0xC($s5)
    ctx->pc = 0x41958cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 2));
label_419590:
    // 0x419590: 0x26c23818  addiu       $v0, $s6, 0x3818
    ctx->pc = 0x419590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
label_419594:
    // 0x419594: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x419594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x419598: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x419598u;
    {
        const bool branch_taken_0x419598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419598u;
        // 0x41959c: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419598) {
            ctx->pc = 0x4195E4u;
            goto label_4195e4;
        }
    }
    ctx->pc = 0x4195A0u;
label_4195a0:
    // 0x4195a0: 0xc6c13818  lwc1        $f1, 0x3818($s6)
    ctx->pc = 0x4195a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4195a4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x4195a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4195a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4195a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4195ac: 0x0  nop
    ctx->pc = 0x4195acu;
    // NOP
    // 0x4195b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4195b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4195b4: 0x0  nop
    ctx->pc = 0x4195b4u;
    // NOP
    // 0x4195b8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4195B8u;
    {
        const bool branch_taken_0x4195b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4195BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4195B8u;
        // 0x4195bc: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4195b8) {
            ctx->pc = 0x4195E0u;
            goto label_4195e0;
        }
    }
    ctx->pc = 0x4195C0u;
    // 0x4195c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4195C0u;
    {
        const bool branch_taken_0x4195c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4195C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4195C0u;
        // 0x4195c4: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4195c0) {
            ctx->pc = 0x4195E8u;
            goto label_4195e8;
        }
    }
    ctx->pc = 0x4195C8u;
    // 0x4195c8: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x4195c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x4195cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4195ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4195d0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4195D0u;
    {
        const bool branch_taken_0x4195d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4195D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4195D0u;
        // 0x4195d4: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4195d0) {
            ctx->pc = 0x4195E8u;
            goto label_4195e8;
        }
    }
    ctx->pc = 0x4195D8u;
    // 0x4195d8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4195D8u;
    SET_GPR_U32(ctx, 31, 0x4195E0u);
    ctx->pc = 0x4195DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4195D8u;
    // 0x4195dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4195D8u, 0x4195E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4195E0u;
label_4195e0:
    // 0x4195e0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4195e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_4195e4:
    // 0x4195e4: 0xc6c13818  lwc1        $f1, 0x3818($s6)
    ctx->pc = 0x4195e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4195e8:
    // 0x4195e8: 0x24628768  addiu       $v0, $v1, -0x7898
    ctx->pc = 0x4195e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936424));
    // 0x4195ec: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4195ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4195f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4195f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4195f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4195f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4195f8: 0x0  nop
    ctx->pc = 0x4195f8u;
    // NOP
    // 0x4195fc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4195FCu;
    {
        const bool branch_taken_0x4195fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x419600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4195FCu;
        // 0x419600: 0x26d03818  addiu       $s0, $s6, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4195fc) {
            ctx->pc = 0x419628u;
            goto label_419628;
        }
    }
    ctx->pc = 0x419604u;
    // 0x419604: 0xc10d71c  jal         func_435C70
    ctx->pc = 0x419604u;
    SET_GPR_U32(ctx, 31, 0x41960Cu);
    ctx->pc = 0x435C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435C70u, 0x419604u, 0x41960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41960Cu;
label_41960c:
    // 0x41960c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x41960Cu;
    {
        const bool branch_taken_0x41960c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41960c) {
            ctx->pc = 0x419610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41960Cu;
            // 0x419610: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41962Cu;
            goto label_41962c;
        }
    }
    ctx->pc = 0x419614u;
    // 0x419614: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x419614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419618: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x419618u;
    {
        const bool branch_taken_0x419618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x419618) {
            ctx->pc = 0x41961Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419618u;
            // 0x41961c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41962Cu;
            goto label_41962c;
        }
    }
    ctx->pc = 0x419620u;
    // 0x419620: 0xc10644c  jal         func_419130
    ctx->pc = 0x419620u;
    SET_GPR_U32(ctx, 31, 0x419628u);
    ctx->pc = 0x419624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419620u;
    // 0x419624: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x419130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419130u, 0x419620u, 0x419628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419628u;
label_419628:
    // 0x419628: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x419628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_41962c:
    // 0x41962c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x41962cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x419630: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x419630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x419634: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x419634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x419638: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x419638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41963c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x41963cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x419640: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x419640u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x419644: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x419644u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x419648: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x419648u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41964c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41964cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419650: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x419650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x419654: 0x3e00008  jr          $ra
    ctx->pc = 0x419654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419654u;
        // 0x419658: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41965Cu;
    // 0x41965c: 0x0  nop
    ctx->pc = 0x41965cu;
    // NOP
    // 0x419660: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x419660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x419664: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x419664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x419668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41966c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x41966cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x419670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419674: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x419674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x419678: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x419678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41967c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419680: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x419680u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x419684: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x419684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x419688: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x419688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x41968c: 0xc10d720  jal         func_435C80
    ctx->pc = 0x41968Cu;
    SET_GPR_U32(ctx, 31, 0x419694u);
    ctx->pc = 0x419690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41968Cu;
    // 0x419690: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435C80u, 0x41968Cu, 0x419694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419694u;
label_419694:
    // 0x419694: 0xc10d736  jal         func_435CD8
    ctx->pc = 0x419694u;
    SET_GPR_U32(ctx, 31, 0x41969Cu);
    ctx->pc = 0x419698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419694u;
    // 0x419698: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435CD8u, 0x419694u, 0x41969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41969Cu;
label_41969c:
    // 0x41969c: 0xc10d748  jal         func_435D20
    ctx->pc = 0x41969Cu;
    SET_GPR_U32(ctx, 31, 0x4196A4u);
    ctx->pc = 0x4196A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41969Cu;
    // 0x4196a0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435D20u, 0x41969Cu, 0x4196A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196A4u;
label_4196a4:
    // 0x4196a4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4196A4u;
    SET_GPR_U32(ctx, 31, 0x4196ACu);
    ctx->pc = 0x4196A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4196A4u;
    // 0x4196a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4196A4u, 0x4196ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196ACu;
label_4196ac:
    // 0x4196ac: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4196ACu;
    SET_GPR_U32(ctx, 31, 0x4196B4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4196ACu, 0x4196B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196B4u;
label_4196b4:
    // 0x4196b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4196B4u;
    SET_GPR_U32(ctx, 31, 0x4196BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4196B4u, 0x4196BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196BCu;
label_4196bc:
    // 0x4196bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4196bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4196c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4196c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4196c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4196c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4196c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4196c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4196cc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4196CCu;
    SET_GPR_U32(ctx, 31, 0x4196D4u);
    ctx->pc = 0x4196D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4196CCu;
    // 0x4196d0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4196CCu, 0x4196D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196D4u;
label_4196d4:
    // 0x4196d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4196D4u;
    SET_GPR_U32(ctx, 31, 0x4196DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4196D4u, 0x4196DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196DCu;
label_4196dc:
    // 0x4196dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4196dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4196e0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4196e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4196e4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4196E4u;
    SET_GPR_U32(ctx, 31, 0x4196ECu);
    ctx->pc = 0x4196E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4196E4u;
    // 0x4196e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4196E4u, 0x4196ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196ECu;
label_4196ec:
    // 0x4196ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4196ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4196f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4196f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4196f4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4196F4u;
    SET_GPR_U32(ctx, 31, 0x4196FCu);
    ctx->pc = 0x4196F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4196F4u;
    // 0x4196f8: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4196F4u, 0x4196FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4196FCu;
label_4196fc:
    // 0x4196fc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x4196fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x419700: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x419700u;
    SET_GPR_U32(ctx, 31, 0x419708u);
    ctx->pc = 0x419704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419700u;
    // 0x419704: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x419700u, 0x419708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419708u;
label_419708:
    // 0x419708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x419708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41970c: 0x3e00008  jr          $ra
    ctx->pc = 0x41970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41970Cu;
        // 0x419710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419714u;
    // 0x419714: 0x0  nop
    ctx->pc = 0x419714u;
    // NOP
    // 0x419718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41971c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x41971cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x419720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419724: 0xc10f620  jal         func_43D880
    ctx->pc = 0x419724u;
    SET_GPR_U32(ctx, 31, 0x41972Cu);
    ctx->pc = 0x419728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419724u;
    // 0x419728: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x419724u, 0x41972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41972Cu;
label_41972c:
    // 0x41972c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41972Cu;
    SET_GPR_U32(ctx, 31, 0x419734u);
    ctx->pc = 0x419730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41972Cu;
    // 0x419730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41972Cu, 0x419734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419734u;
label_419734:
    // 0x419734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419738: 0x3e00008  jr          $ra
    ctx->pc = 0x419738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419738u;
        // 0x41973c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419740u;
    // 0x419740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419748: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x419748u;
    SET_GPR_U32(ctx, 31, 0x419750u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x419748u, 0x419750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419750u;
label_419750:
    // 0x419750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419754: 0x3e00008  jr          $ra
    ctx->pc = 0x419754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419754u;
        // 0x419758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41975Cu;
    // 0x41975c: 0x0  nop
    ctx->pc = 0x41975cu;
    // NOP
    // 0x419760: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x419760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x419764: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x419764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x419768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x419768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41976c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x419770: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x419770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x419774: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x419774u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x419778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x419778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41977c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41977Cu;
    SET_GPR_U32(ctx, 31, 0x419784u);
    ctx->pc = 0x419780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41977Cu;
    // 0x419780: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41977Cu, 0x419784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419784u;
label_419784:
    // 0x419784: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x419784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x419788: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41978c: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x41978cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
    // 0x419790: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419790u;
    SET_GPR_U32(ctx, 31, 0x419798u);
    ctx->pc = 0x419794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419790u;
    // 0x419794: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419790u, 0x419798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419798u;
label_419798:
    // 0x419798: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41979c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41979cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4197a0: 0x246386a0  addiu       $v1, $v1, -0x7960
    ctx->pc = 0x4197a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936224));
    // 0x4197a4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4197a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4197a8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x4197a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4197ac: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x4197acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4197b0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4197B0u;
    SET_GPR_U32(ctx, 31, 0x4197B8u);
    ctx->pc = 0x4197B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197B0u;
    // 0x4197b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4197B0u, 0x4197B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197B8u;
label_4197b8:
    // 0x4197b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4197B8u;
    {
        const bool branch_taken_0x4197b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4197BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4197B8u;
        // 0x4197bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4197b8) {
            ctx->pc = 0x4197D4u;
            goto label_4197d4;
        }
    }
    ctx->pc = 0x4197C0u;
    // 0x4197c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4197c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4197c4: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x4197c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x4197c8: 0x24c6e280  addiu       $a2, $a2, -0x1D80
    ctx->pc = 0x4197c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    // 0x4197cc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4197CCu;
    SET_GPR_U32(ctx, 31, 0x4197D4u);
    ctx->pc = 0x4197D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197CCu;
    // 0x4197d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4197CCu, 0x4197D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197D4u;
label_4197d4:
    // 0x4197d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4197D4u;
    SET_GPR_U32(ctx, 31, 0x4197DCu);
    ctx->pc = 0x4197D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197D4u;
    // 0x4197d8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4197D4u, 0x4197DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197DCu;
label_4197dc:
    // 0x4197dc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4197dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4197e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4197E0u;
    SET_GPR_U32(ctx, 31, 0x4197E8u);
    ctx->pc = 0x4197E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197E0u;
    // 0x4197e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4197E0u, 0x4197E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197E8u;
label_4197e8:
    // 0x4197e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4197E8u;
    SET_GPR_U32(ctx, 31, 0x4197F0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4197E8u, 0x4197F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197F0u;
label_4197f0:
    // 0x4197f0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4197F0u;
    SET_GPR_U32(ctx, 31, 0x4197F8u);
    ctx->pc = 0x4197F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197F0u;
    // 0x4197f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4197F0u, 0x4197F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197F8u;
label_4197f8:
    // 0x4197f8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4197f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4197fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4197fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x419800: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x419800u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x419804: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x419804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x419808: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x419808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41980c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419810: 0xc105b96  jal         func_416E58
    ctx->pc = 0x419810u;
    SET_GPR_U32(ctx, 31, 0x419818u);
    ctx->pc = 0x419814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419810u;
    // 0x419814: 0x9205000c  lbu         $a1, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x419810u, 0x419818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419818u;
label_419818:
    // 0x419818: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x419818u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41981c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41981Cu;
    SET_GPR_U32(ctx, 31, 0x419824u);
    ctx->pc = 0x419820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41981Cu;
    // 0x419820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41981Cu, 0x419824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419824u;
label_419824:
    // 0x419824: 0xc105778  jal         func_415DE0
    ctx->pc = 0x419824u;
    SET_GPR_U32(ctx, 31, 0x41982Cu);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x419824u, 0x41982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41982Cu;
label_41982c:
    // 0x41982c: 0x14520027  bne         $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x41982Cu;
    {
        const bool branch_taken_0x41982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x41982c) {
            ctx->pc = 0x4198CCu;
            goto label_4198cc;
        }
    }
    ctx->pc = 0x419834u;
    // 0x419834: 0x9605000c  lhu         $a1, 0xC($s0)
    ctx->pc = 0x419834u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419838: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419838u;
    SET_GPR_U32(ctx, 31, 0x419840u);
    ctx->pc = 0x41983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419838u;
    // 0x41983c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419838u, 0x419840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419840u;
label_419840:
    // 0x419840: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x419840u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x419844: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x419844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x419848: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x419848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41984c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41984cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419850: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x419850u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419854: 0x0  nop
    ctx->pc = 0x419854u;
    // NOP
    // 0x419858: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41985c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41985cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x419860: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x419860u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x419864: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x419864u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x419868: 0xa4430b9c  sh          $v1, 0xB9C($v0)
    ctx->pc = 0x419868u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x41986c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x41986cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x419870: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x419870u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419874: 0x0  nop
    ctx->pc = 0x419874u;
    // NOP
    // 0x419878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41987c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41987cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x419880: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x419880u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x419884: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x419884u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x419888: 0xa4430b9a  sh          $v1, 0xB9A($v0)
    ctx->pc = 0x419888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x41988c: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x41988cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x419890: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x419890u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419894: 0x0  nop
    ctx->pc = 0x419894u;
    // NOP
    // 0x419898: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41989c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41989cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4198a0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4198a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4198a4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x4198a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4198a8: 0xa4430b9e  sh          $v1, 0xB9E($v0)
    ctx->pc = 0x4198a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x4198ac: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x4198acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4198b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4198b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4198b4: 0x0  nop
    ctx->pc = 0x4198b4u;
    // NOP
    // 0x4198b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4198b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4198bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4198bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4198c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4198c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4198c4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4198c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4198c8: 0xa4430ba2  sh          $v1, 0xBA2($v0)
    ctx->pc = 0x4198c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2978), (uint16_t)GPR_U32(ctx, 3));
label_4198cc:
    // 0x4198cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4198CCu;
    SET_GPR_U32(ctx, 31, 0x4198D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4198CCu, 0x4198D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198D4u;
label_4198d4:
    // 0x4198d4: 0xc151454  jal         func_545150
    ctx->pc = 0x4198D4u;
    SET_GPR_U32(ctx, 31, 0x4198DCu);
    ctx->pc = 0x4198D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198D4u;
    // 0x4198d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4198D4u, 0x4198DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198DCu;
label_4198dc:
    // 0x4198dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4198dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4198e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198e4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4198E4u;
    SET_GPR_U32(ctx, 31, 0x4198ECu);
    ctx->pc = 0x4198E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198E4u;
    // 0x4198e8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4198E4u, 0x4198ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198ECu;
label_4198ec:
    // 0x4198ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4198ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198f0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4198F0u;
    SET_GPR_U32(ctx, 31, 0x4198F8u);
    ctx->pc = 0x4198F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198F0u;
    // 0x4198f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4198F0u, 0x4198F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198F8u;
label_4198f8:
    // 0x4198f8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4198f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4198fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4198fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x419900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419904: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x419904u;
    SET_GPR_U32(ctx, 31, 0x41990Cu);
    ctx->pc = 0x419908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419904u;
    // 0x419908: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x419904u, 0x41990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41990Cu;
label_41990c:
    // 0x41990c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x41990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x419910: 0xa3b30010  sb          $s3, 0x10($sp)
    ctx->pc = 0x419910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 19));
    // 0x419914: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x419914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x419918: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x419918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41991c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41991cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x419920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419924: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x419924u;
    SET_GPR_U32(ctx, 31, 0x41992Cu);
    ctx->pc = 0x419928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419924u;
    // 0x419928: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x419924u, 0x41992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41992Cu;
label_41992c:
    // 0x41992c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41992cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x419930: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x419930u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x419934: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x419934u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x419938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x419938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41993c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41993Cu;
    SET_GPR_U32(ctx, 31, 0x419944u);
    ctx->pc = 0x419940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41993Cu;
    // 0x419940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41993Cu, 0x419944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419944u;
label_419944:
    // 0x419944: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419944u;
    SET_GPR_U32(ctx, 31, 0x41994Cu);
    ctx->pc = 0x419948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419944u;
    // 0x419948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419944u, 0x41994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41994Cu;
label_41994c:
    // 0x41994c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41994cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x419950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419954: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x419954u;
    SET_GPR_U32(ctx, 31, 0x41995Cu);
    ctx->pc = 0x419958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419954u;
    // 0x419958: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x419954u, 0x41995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41995Cu;
label_41995c:
    // 0x41995c: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x41995cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x419960: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419964: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x419964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x419968: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x419968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41996c: 0x24423818  addiu       $v0, $v0, 0x3818
    ctx->pc = 0x41996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14360));
    // 0x419970: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x419970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x419974: 0xa052000f  sb          $s2, 0xF($v0)
    ctx->pc = 0x419974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x943827u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943827u, _value); } while (0);
    // 0x419978: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x419978u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943828u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943828u, _value); } while (0);
    // 0x41997c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41997Cu;
    SET_GPR_U32(ctx, 31, 0x419984u);
    ctx->pc = 0x419980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41997Cu;
    // 0x419980: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41997Cu, 0x419984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419984u;
label_419984:
    // 0x419984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x419984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x419988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41998c: 0xc147406  jal         func_51D018
    ctx->pc = 0x41998Cu;
    SET_GPR_U32(ctx, 31, 0x419994u);
    ctx->pc = 0x419990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41998Cu;
    // 0x419990: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41998Cu, 0x419994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419994u;
label_419994:
    // 0x419994: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419994u;
    SET_GPR_U32(ctx, 31, 0x41999Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419994u, 0x41999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41999Cu;
label_41999c:
    // 0x41999c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41999cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4199a0: 0xc147514  jal         func_51D450
    ctx->pc = 0x4199A0u;
    SET_GPR_U32(ctx, 31, 0x4199A8u);
    ctx->pc = 0x4199A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199A0u;
    // 0x4199a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x4199A0u, 0x4199A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199A8u;
label_4199a8:
    // 0x4199a8: 0xc106350  jal         func_418D40
    ctx->pc = 0x4199A8u;
    SET_GPR_U32(ctx, 31, 0x4199B0u);
    ctx->pc = 0x418D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418D40u, 0x4199A8u, 0x4199B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199B0u;
label_4199b0:
    // 0x4199b0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4199B0u;
    SET_GPR_U32(ctx, 31, 0x4199B8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4199B0u, 0x4199B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199B8u;
label_4199b8:
    // 0x4199b8: 0xc151454  jal         func_545150
    ctx->pc = 0x4199B8u;
    SET_GPR_U32(ctx, 31, 0x4199C0u);
    ctx->pc = 0x4199BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199B8u;
    // 0x4199bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4199B8u, 0x4199C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199C0u;
label_4199c0:
    // 0x4199c0: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4199C0u;
    SET_GPR_U32(ctx, 31, 0x4199C8u);
    ctx->pc = 0x4199C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199C0u;
    // 0x4199c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4199C0u, 0x4199C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199C8u;
label_4199c8:
    // 0x4199c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4199c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4199cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4199ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4199d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4199d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4199d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4199d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4199d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4199d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4199dc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4199dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4199e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4199E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4199E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4199E0u;
        // 0x4199e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4199E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4199E8u;
    // 0x4199e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4199e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4199ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4199ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4199f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4199f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4199f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4199f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4199f8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4199f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4199fc: 0x24513818  addiu       $s1, $v0, 0x3818
    ctx->pc = 0x4199fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14360));
    // 0x419a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419a04: 0xac403818  sw          $zero, 0x3818($v0)
    ctx->pc = 0x419a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943818u, _value); } while (0);
    // 0x419a08: 0x26108748  addiu       $s0, $s0, -0x78B8
    ctx->pc = 0x419a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936392));
    // 0x419a0c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419A0Cu;
    SET_GPR_U32(ctx, 31, 0x419A14u);
    ctx->pc = 0x419A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A0Cu;
    // 0x419a10: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419A0Cu, 0x419A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A14u;
label_419a14:
    // 0x419a14: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x419a14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x419a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x419a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419a1c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x419a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x419a20: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x419A20u;
    SET_GPR_U32(ctx, 31, 0x419A28u);
    ctx->pc = 0x419A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A20u;
    // 0x419a24: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x419A20u, 0x419A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A28u;
label_419a28:
    // 0x419a28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x419a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419a2c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x419a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x419a30: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x419a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x419a34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x419a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x419a38: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x419a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x419a3c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x419a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x419a40: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x419a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x419a44: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x419a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x419a48: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x419a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x419a4c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x419a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x419a50: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x419a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x419a54: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x419a54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x419a58: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x419a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x419a5c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x419A5Cu;
    SET_GPR_U32(ctx, 31, 0x419A64u);
    ctx->pc = 0x419A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A5Cu;
    // 0x419a60: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x419A5Cu, 0x419A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A64u;
label_419a64:
    // 0x419a64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x419a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419a68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x419a68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419a70: 0x3e00008  jr          $ra
    ctx->pc = 0x419A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419A70u;
        // 0x419a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419A78u;
    // 0x419a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419a80: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x419A80u;
    SET_GPR_U32(ctx, 31, 0x419A88u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x419A80u, 0x419A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A88u;
label_419a88:
    // 0x419a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x419A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419A8Cu;
        // 0x419a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419A94u;
    // 0x419a94: 0x0  nop
    ctx->pc = 0x419a94u;
    // NOP
    // 0x419a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x419a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x419a9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x419a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x419aa0: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x419AA0u;
    SET_GPR_U32(ctx, 31, 0x419AA8u);
    ctx->pc = 0x419AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419AA0u;
    // 0x419aa4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x419AA0u, 0x419AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AA8u;
label_419aa8:
    // 0x419aa8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x419aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x419aac: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x419aacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x419ab0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x419AB0u;
    {
        const bool branch_taken_0x419ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419AB0u;
        // 0x419ab4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419ab0) {
            ctx->pc = 0x419AE8u;
            goto label_419ae8;
        }
    }
    ctx->pc = 0x419AB8u;
    // 0x419ab8: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x419ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x419abc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x419abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419ac0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x419AC0u;
    {
        const bool branch_taken_0x419ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x419ac0) {
            ctx->pc = 0x419AE8u;
            goto label_419ae8;
        }
    }
    ctx->pc = 0x419AC8u;
    // 0x419ac8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x419ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419acc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x419ACCu;
    SET_GPR_U32(ctx, 31, 0x419AD4u);
    ctx->pc = 0x419AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419ACCu;
    // 0x419ad0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x419ACCu, 0x419AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AD4u;
label_419ad4:
    // 0x419ad4: 0xc149e5c  jal         func_527970
    ctx->pc = 0x419AD4u;
    SET_GPR_U32(ctx, 31, 0x419ADCu);
    ctx->pc = 0x419AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419AD4u;
    // 0x419ad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x527970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527970u, 0x419AD4u, 0x419ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419ADCu;
label_419adc:
    // 0x419adc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419ADCu;
    SET_GPR_U32(ctx, 31, 0x419AE4u);
    ctx->pc = 0x419AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419ADCu;
    // 0x419ae0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419ADCu, 0x419AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AE4u;
label_419ae4:
    // 0x419ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x419ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_419ae8:
    // 0x419ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x419AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419AE8u;
        // 0x419aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419AF0u;
    // 0x419af0: 0x3e00008  jr          $ra
    ctx->pc = 0x419AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419AF8u;
    // 0x419af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x419af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x419afc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x419afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x419b00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x419b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x419b04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x419b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x419b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419b0c: 0x24713818  addiu       $s1, $v1, 0x3818
    ctx->pc = 0x419b0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x419b10: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x419b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943825u));
    // 0x419b14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x419B14u;
    {
        const bool branch_taken_0x419b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419B14u;
        // 0x419b18: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419b14) {
            ctx->pc = 0x419B28u;
            goto label_419b28;
        }
    }
    ctx->pc = 0x419B1Cu;
    // 0x419b1c: 0xc6003818  lwc1        $f0, 0x3818($s0)
    ctx->pc = 0x419b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x419b20: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x419b20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x419b24: 0xe6003818  swc1        $f0, 0x3818($s0)
    ctx->pc = 0x419b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 14360), bits); }
label_419b28:
    // 0x419b28: 0xc106404  jal         func_419010
    ctx->pc = 0x419B28u;
    SET_GPR_U32(ctx, 31, 0x419B30u);
    ctx->pc = 0x419010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419010u, 0x419B28u, 0x419B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B30u;
label_419b30:
    // 0x419b30: 0xc1063ae  jal         func_418EB8
    ctx->pc = 0x419B30u;
    SET_GPR_U32(ctx, 31, 0x419B38u);
    ctx->pc = 0x418EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418EB8u, 0x419B30u, 0x419B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B38u;
label_419b38:
    // 0x419b38: 0xc1064b0  jal         func_4192C0
    ctx->pc = 0x419B38u;
    SET_GPR_U32(ctx, 31, 0x419B40u);
    ctx->pc = 0x4192C0u;
    goto label_4192c0;
    ctx->pc = 0x419B40u;
label_419b40:
    // 0x419b40: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x419B40u;
    SET_GPR_U32(ctx, 31, 0x419B48u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x419B40u, 0x419B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B48u;
label_419b48:
    // 0x419b48: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x419B48u;
    {
        const bool branch_taken_0x419b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x419b48) {
            ctx->pc = 0x419B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419B48u;
            // 0x419b4c: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B50u;
    // 0x419b50: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x419b50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x419b54: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x419B54u;
    {
        const bool branch_taken_0x419b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x419b54) {
            ctx->pc = 0x419B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419B54u;
            // 0x419b58: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B5Cu;
    // 0x419b5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419B5Cu;
    SET_GPR_U32(ctx, 31, 0x419B64u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419B5Cu, 0x419B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B64u;
label_419b64:
    // 0x419b64: 0xc147460  jal         func_51D180
    ctx->pc = 0x419B64u;
    SET_GPR_U32(ctx, 31, 0x419B6Cu);
    ctx->pc = 0x419B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419B64u;
    // 0x419b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x419B64u, 0x419B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B6Cu;
label_419b6c:
    // 0x419b6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x419B6Cu;
    {
        const bool branch_taken_0x419b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x419B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419B6Cu;
        // 0x419b70: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419b6c) {
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B74u;
    // 0x419b74: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x419B74u;
    SET_GPR_U32(ctx, 31, 0x419B7Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x419B74u, 0x419B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B7Cu;
label_419b7c:
    // 0x419b7c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x419B7Cu;
    SET_GPR_U32(ctx, 31, 0x419B84u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x419B7Cu, 0x419B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B84u;
label_419b84:
    // 0x419b84: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x419B84u;
    SET_GPR_U32(ctx, 31, 0x419B8Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x419B84u, 0x419B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B8Cu;
label_419b8c:
    // 0x419b8c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x419b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419b90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x419B90u;
    {
        const bool branch_taken_0x419b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x419b90) {
            ctx->pc = 0x419BF4u;
            goto label_419bf4;
        }
    }
    ctx->pc = 0x419B98u;
    // 0x419b98: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x419B98u;
    SET_GPR_U32(ctx, 31, 0x419BA0u);
    ctx->pc = 0x419B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419B98u;
    // 0x419b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x419B98u, 0x419BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BA0u;
label_419ba0:
    // 0x419ba0: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x419ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x419ba4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x419ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x419ba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419bac: 0x0  nop
    ctx->pc = 0x419bacu;
    // NOP
    // 0x419bb0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x419bb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x419bb4: 0x0  nop
    ctx->pc = 0x419bb4u;
    // NOP
    // 0x419bb8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x419BB8u;
    {
        const bool branch_taken_0x419bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x419bb8) {
            ctx->pc = 0x419BF4u;
            goto label_419bf4;
        }
    }
    ctx->pc = 0x419BC0u;
    // 0x419bc0: 0xc105c90  jal         func_417240
    ctx->pc = 0x419BC0u;
    SET_GPR_U32(ctx, 31, 0x419BC8u);
    ctx->pc = 0x419BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BC0u;
    // 0x419bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417240u, 0x419BC0u, 0x419BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BC8u;
label_419bc8:
    // 0x419bc8: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x419bc8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x419bcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419BCCu;
    SET_GPR_U32(ctx, 31, 0x419BD4u);
    ctx->pc = 0x419BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BCCu;
    // 0x419bd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419BCCu, 0x419BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BD4u;
label_419bd4:
    // 0x419bd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x419bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x419bd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x419bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x419bdc: 0x24a5e348  addiu       $a1, $a1, -0x1CB8
    ctx->pc = 0x419bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959944));
    // 0x419be0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x419be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419be4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x419be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x419be8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x419be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x419bec: 0xc164bce  jal         func_592F38
    ctx->pc = 0x419BECu;
    SET_GPR_U32(ctx, 31, 0x419BF4u);
    ctx->pc = 0x419BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BECu;
    // 0x419bf0: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F38u, 0x419BECu, 0x419BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BF4u;
label_419bf4:
    // 0x419bf4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x419BF4u;
    SET_GPR_U32(ctx, 31, 0x419BFCu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x419BF4u, 0x419BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BFCu;
label_419bfc:
    // 0x419bfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x419bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x419c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419c08: 0x3e00008  jr          $ra
    ctx->pc = 0x419C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C08u;
        // 0x419c0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419C10u;
    // 0x419c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419c18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x419C18u;
    SET_GPR_U32(ctx, 31, 0x419C20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x419C18u, 0x419C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C20u;
label_419c20:
    // 0x419c20: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x419C20u;
    SET_GPR_U32(ctx, 31, 0x419C28u);
    ctx->pc = 0x419C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419C20u;
    // 0x419c24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x419C20u, 0x419C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C28u;
label_419c28:
    // 0x419c28: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x419C28u;
    SET_GPR_U32(ctx, 31, 0x419C30u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x419C28u, 0x419C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C30u;
label_419c30:
    // 0x419c30: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x419C30u;
    {
        const bool branch_taken_0x419c30 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x419c30) {
            ctx->pc = 0x419C48u;
            goto label_419c48;
        }
    }
    ctx->pc = 0x419C38u;
    // 0x419c38: 0xc105dd2  jal         func_417748
    ctx->pc = 0x419C38u;
    SET_GPR_U32(ctx, 31, 0x419C40u);
    ctx->pc = 0x419C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419C38u;
    // 0x419c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x419C38u, 0x419C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C40u;
label_419c40:
    // 0x419c40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x419C40u;
    {
        const bool branch_taken_0x419c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x419C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C40u;
        // 0x419c44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419c40) {
            ctx->pc = 0x419C54u;
            goto label_419c54;
        }
    }
    ctx->pc = 0x419C48u;
label_419c48:
    // 0x419c48: 0xc105dd2  jal         func_417748
    ctx->pc = 0x419C48u;
    SET_GPR_U32(ctx, 31, 0x419C50u);
    ctx->pc = 0x419C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419C48u;
    // 0x419c4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x419C48u, 0x419C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C50u;
label_419c50:
    // 0x419c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_419c54:
    // 0x419c54: 0x3e00008  jr          $ra
    ctx->pc = 0x419C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C54u;
        // 0x419c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419C5Cu;
    // 0x419c5c: 0x0  nop
    ctx->pc = 0x419c5cu;
    // NOP
    // 0x419c60: 0x3e00008  jr          $ra
    ctx->pc = 0x419C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419C68u;
    // 0x419c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419c70: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x419C70u;
    SET_GPR_U32(ctx, 31, 0x419C78u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x419C70u, 0x419C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C78u;
label_419c78:
    // 0x419c78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x419C78u;
    {
        const bool branch_taken_0x419c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x419C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C78u;
        // 0x419c7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419c78) {
            ctx->pc = 0x419C8Cu;
            goto label_419c8c;
        }
    }
    ctx->pc = 0x419C80u;
    // 0x419c80: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x419C80u;
    SET_GPR_U32(ctx, 31, 0x419C88u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x419C80u, 0x419C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419C88u;
label_419c88:
    // 0x419c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_419c8c:
    // 0x419c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x419C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C8Cu;
        // 0x419c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419C94u;
    // 0x419c94: 0x0  nop
    ctx->pc = 0x419c94u;
    // NOP
    // 0x419c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x419c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x419c9c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x419c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x419ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x419ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x419ca4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x419ca8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x419ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x419cac: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x419cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
    // 0x419cb0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cb4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cb8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419cc0: 0x24849660  addiu       $a0, $a0, -0x69A0
    ctx->pc = 0x419cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940256));
    // 0x419cc4: 0x24a59718  addiu       $a1, $a1, -0x68E8
    ctx->pc = 0x419cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940440));
    // 0x419cc8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x419cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x419ccc: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x419CCCu;
    SET_GPR_U32(ctx, 31, 0x419CD4u);
    ctx->pc = 0x419CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419CCCu;
    // 0x419cd0: 0x24c69740  addiu       $a2, $a2, -0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x419CCCu, 0x419CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419CD4u;
label_419cd4:
    // 0x419cd4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cd8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cdc: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419ce0: 0x24849760  addiu       $a0, $a0, -0x68A0
    ctx->pc = 0x419ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940512));
    // 0x419ce4: 0x24a599e8  addiu       $a1, $a1, -0x6618
    ctx->pc = 0x419ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941160));
    // 0x419ce8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x419CE8u;
    SET_GPR_U32(ctx, 31, 0x419CF0u);
    ctx->pc = 0x419CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419CE8u;
    // 0x419cec: 0x24c69a78  addiu       $a2, $a2, -0x6588 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x419CE8u, 0x419CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419CF0u;
label_419cf0:
    // 0x419cf0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cf4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cf8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419cfc: 0x24849a98  addiu       $a0, $a0, -0x6568
    ctx->pc = 0x419cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941336));
    // 0x419d00: 0x24a59af0  addiu       $a1, $a1, -0x6510
    ctx->pc = 0x419d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941424));
    // 0x419d04: 0xc1061e0  jal         func_418780
    ctx->pc = 0x419D04u;
    SET_GPR_U32(ctx, 31, 0x419D0Cu);
    ctx->pc = 0x419D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D04u;
    // 0x419d08: 0x24c69af8  addiu       $a2, $a2, -0x6508 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x419D04u, 0x419D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D0Cu;
label_419d0c:
    // 0x419d0c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419d10: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419d14: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419d14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419d18: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x419d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x419d1c: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x419d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x419d20: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x419D20u;
    SET_GPR_U32(ctx, 31, 0x419D28u);
    ctx->pc = 0x419D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D20u;
    // 0x419d24: 0x24c69c68  addiu       $a2, $a2, -0x6398 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x419D20u, 0x419D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D28u;
label_419d28:
    // 0x419d28: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x419d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x419d2c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x419d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x419d30: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x419d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x419d34: 0xc105802  jal         func_416008
    ctx->pc = 0x419D34u;
    SET_GPR_U32(ctx, 31, 0x419D3Cu);
    ctx->pc = 0x419D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D34u;
    // 0x419d38: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x419D34u, 0x419D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D3Cu;
label_419d3c:
    // 0x419d3c: 0xc105884  jal         func_416210
    ctx->pc = 0x419D3Cu;
    SET_GPR_U32(ctx, 31, 0x419D44u);
    ctx->pc = 0x419D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D3Cu;
    // 0x419d40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x419D3Cu, 0x419D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D44u;
label_419d44:
    // 0x419d44: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x419d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x419d48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x419d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x419d4c: 0xc105898  jal         func_416260
    ctx->pc = 0x419D4Cu;
    SET_GPR_U32(ctx, 31, 0x419D54u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x419D4Cu, 0x419D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D54u;
label_419d54:
    // 0x419d54: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D54u;
    SET_GPR_U32(ctx, 31, 0x419D5Cu);
    ctx->pc = 0x419D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D54u;
    // 0x419d58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D54u, 0x419D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D5Cu;
label_419d5c:
    // 0x419d5c: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D5Cu;
    SET_GPR_U32(ctx, 31, 0x419D64u);
    ctx->pc = 0x419D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D5Cu;
    // 0x419d60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D5Cu, 0x419D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D64u;
label_419d64:
    // 0x419d64: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D64u;
    SET_GPR_U32(ctx, 31, 0x419D6Cu);
    ctx->pc = 0x419D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D64u;
    // 0x419d68: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D64u, 0x419D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D6Cu;
label_419d6c:
    // 0x419d6c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x419d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x419d70: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x419D70u;
    SET_GPR_U32(ctx, 31, 0x419D78u);
    ctx->pc = 0x419D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D70u;
    // 0x419d74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x419D70u, 0x419D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D78u;
label_419d78:
    // 0x419d78: 0xc105890  jal         func_416240
    ctx->pc = 0x419D78u;
    SET_GPR_U32(ctx, 31, 0x419D80u);
    ctx->pc = 0x419D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D78u;
    // 0x419d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x419D78u, 0x419D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D80u;
label_419d80:
    // 0x419d80: 0xc105894  jal         func_416250
    ctx->pc = 0x419D80u;
    SET_GPR_U32(ctx, 31, 0x419D88u);
    ctx->pc = 0x419D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D80u;
    // 0x419d84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x419D80u, 0x419D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D88u;
label_419d88:
    // 0x419d88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x419d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419d90: 0x3e00008  jr          $ra
    ctx->pc = 0x419D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419D90u;
        // 0x419d94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419D98u;
    // 0x419d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419da0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x419DA0u;
    SET_GPR_U32(ctx, 31, 0x419DA8u);
    ctx->pc = 0x419DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419DA0u;
    // 0x419da4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x419DA0u, 0x419DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419DA8u;
label_419da8:
    // 0x419da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419dac: 0x3e00008  jr          $ra
    ctx->pc = 0x419DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419DACu;
        // 0x419db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419DB4u;
    // 0x419db4: 0x0  nop
    ctx->pc = 0x419db4u;
    // NOP
    // 0x419db8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x419db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x419dbc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x419dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x419dc0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x419dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x419dc4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x419dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x419dc8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x419dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x419dcc: 0x244286b0  addiu       $v0, $v0, -0x7950
    ctx->pc = 0x419dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936240));
    // 0x419dd0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x419dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x419dd4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x419dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x419dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x419DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419DD8u;
        // 0x419ddc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419DE0u;
    // 0x419de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x419de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419de8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x419DE8u;
    SET_GPR_U32(ctx, 31, 0x419DF0u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x419DE8u, 0x419DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419DF0u;
label_419df0:
    // 0x419df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419df4: 0x3e00008  jr          $ra
    ctx->pc = 0x419DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419DF4u;
        // 0x419df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419DFCu;
    // 0x419dfc: 0x0  nop
    ctx->pc = 0x419dfcu;
    // NOP
}
