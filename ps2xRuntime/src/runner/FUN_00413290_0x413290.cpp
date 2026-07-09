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

// Function: FUN_00413290
// Address: 0x413290 - 0x4134c8
void FUN_00413290_0x413290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413290_0x413290");
#endif

    switch (ctx->pc) {
        case 0x4132e4u: goto label_4132e4;
        case 0x4132fcu: goto label_4132fc;
        case 0x413324u: goto label_413324;
        case 0x41334cu: goto label_41334c;
        case 0x413368u: goto label_413368;
        case 0x4133b8u: goto label_4133b8;
        case 0x4133c4u: goto label_4133c4;
        case 0x4133e4u: goto label_4133e4;
        case 0x413450u: goto label_413450;
        case 0x41345cu: goto label_41345c;
        case 0x413480u: goto label_413480;
        case 0x413494u: goto label_413494;
        case 0x4134a8u: goto label_4134a8;
        default: break;
    }

    ctx->pc = 0x413290u;

    // 0x413290: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x413290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x413294: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x413294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x413298: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x413298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x41329c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41329cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4132a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4132a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132a4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4132a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4132a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4132a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4132acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132b0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4132b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4132b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4132b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4132b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4132b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132bc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4132bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4132c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4132c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132c4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4132c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4132c8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4132c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4132cc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x4132ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x4132d0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4132d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4132d4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x4132d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x4132d8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4132d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4132dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4132DCu;
    SET_GPR_U32(ctx, 31, 0x4132E4u);
    ctx->pc = 0x4132E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4132DCu;
    // 0x4132e0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4132DCu, 0x4132E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4132E4u;
label_4132e4:
    // 0x4132e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4132e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4132e8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x4132e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x4132ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4132ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4132f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4132f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4132F4u;
    SET_GPR_U32(ctx, 31, 0x4132FCu);
    ctx->pc = 0x4132F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4132F4u;
    // 0x4132f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4132F4u, 0x4132FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4132FCu;
label_4132fc:
    // 0x4132fc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4132fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x413300: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x413300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x413304: 0x247050f8  addiu       $s0, $v1, 0x50F8
    ctx->pc = 0x413304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 20728));
    // 0x413308: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x413308u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41330c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413310: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x413310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413314: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x413314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x413318: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x413318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x41331c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41331Cu;
    SET_GPR_U32(ctx, 31, 0x413324u);
    ctx->pc = 0x413320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41331Cu;
    // 0x413320: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41331Cu, 0x413324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413324u;
label_413324:
    // 0x413324: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x413324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413328: 0x16430030  bne         $s2, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x413328u;
    {
        const bool branch_taken_0x413328 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x41332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413328u;
        // 0x41332c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413328) {
            ctx->pc = 0x4133ECu;
            goto label_4133ec;
        }
    }
    ctx->pc = 0x413330u;
    // 0x413330: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x413330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x413334: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x413334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413338: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x413338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x41333c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x41333cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413344: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413344u;
    SET_GPR_U32(ctx, 31, 0x41334Cu);
    ctx->pc = 0x413348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413344u;
    // 0x413348: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413344u, 0x41334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41334Cu;
label_41334c:
    // 0x41334c: 0x8f8609a0  lw          $a2, 0x9A0($gp)
    ctx->pc = 0x41334cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413350: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413358: 0x24a55150  addiu       $a1, $a1, 0x5150
    ctx->pc = 0x413358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20816));
    // 0x41335c: 0x8cc700d8  lw          $a3, 0xD8($a2)
    ctx->pc = 0x41335cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 216)));
    // 0x413360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413360u;
    SET_GPR_U32(ctx, 31, 0x413368u);
    ctx->pc = 0x413364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413360u;
    // 0x413364: 0x24c600e8  addiu       $a2, $a2, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413360u, 0x413368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413368u;
label_413368:
    // 0x413368: 0x8f8409a0  lw          $a0, 0x9A0($gp)
    ctx->pc = 0x413368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x41336c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x41336cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x413370: 0x8c8200e8  lw          $v0, 0xE8($a0)
    ctx->pc = 0x413370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x413374: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x413374u;
    {
        const bool branch_taken_0x413374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x413378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413374u;
        // 0x413378: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413374) {
            ctx->pc = 0x41338Cu;
            goto label_41338c;
        }
    }
    ctx->pc = 0x41337Cu;
    // 0x41337c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x41337cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x413380: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x413380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
    // 0x413384: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x413384u;
    {
        const bool branch_taken_0x413384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413384u;
        // 0x413388: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413384) {
            ctx->pc = 0x413394u;
            goto label_413394;
        }
    }
    ctx->pc = 0x41338Cu;
label_41338c:
    // 0x41338c: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x41338cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
    // 0x413390: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x413390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_413394:
    // 0x413394: 0xac8300f0  sw          $v1, 0xF0($a0)
    ctx->pc = 0x413394u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 3));
    // 0x413398: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x41339c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41339cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4133a0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4133a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4133a4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4133a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4133a8: 0x8c4700d8  lw          $a3, 0xD8($v0)
    ctx->pc = 0x4133a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x4133ac: 0x24a55188  addiu       $a1, $a1, 0x5188
    ctx->pc = 0x4133acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20872));
    // 0x4133b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4133B0u;
    SET_GPR_U32(ctx, 31, 0x4133B8u);
    ctx->pc = 0x4133B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4133B0u;
    // 0x4133b4: 0x8c4800e4  lw          $t0, 0xE4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4133B0u, 0x4133B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4133B8u;
label_4133b8:
    // 0x4133b8: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x4133b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4133bc: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x4133BCu;
    SET_GPR_U32(ctx, 31, 0x4133C4u);
    ctx->pc = 0x4133C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4133BCu;
    // 0x4133c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x4133BCu, 0x4133C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4133C4u;
label_4133c4:
    // 0x4133c4: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x4133c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4133c8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4133c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4133cc: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x4133ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x4133d0: 0x24a551d8  addiu       $a1, $a1, 0x51D8
    ctx->pc = 0x4133d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20952));
    // 0x4133d4: 0x24e700e0  addiu       $a3, $a3, 0xE0
    ctx->pc = 0x4133d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 224));
    // 0x4133d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4133d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4133dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4133DCu;
    SET_GPR_U32(ctx, 31, 0x4133E4u);
    ctx->pc = 0x4133E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4133DCu;
    // 0x4133e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4133DCu, 0x4133E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4133E4u;
label_4133e4:
    // 0x4133e4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4133E4u;
    {
        const bool branch_taken_0x4133e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4133E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4133E4u;
        // 0x4133e8: 0x8f8209a0  lw          $v0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4133e4) {
            ctx->pc = 0x413434u;
            goto label_413434;
        }
    }
    ctx->pc = 0x4133ECu;
label_4133ec:
    // 0x4133ec: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x4133ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4133f0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x4133f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4133f4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4133f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4133f8: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x4133f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4133fc: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x4133fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x413400: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x413400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413404: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x413404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413408: 0xace400e0  sw          $a0, 0xE0($a3)
    ctx->pc = 0x413408u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 224), GPR_U32(ctx, 4));
    // 0x41340c: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x41340cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x413410: 0xace300e4  sw          $v1, 0xE4($a3)
    ctx->pc = 0x413410u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 228), GPR_U32(ctx, 3));
    // 0x413414: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x413414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x413418: 0x14860003  bne         $a0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x413418u;
    {
        const bool branch_taken_0x413418 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x41341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413418u;
        // 0x41341c: 0xace400e8  sw          $a0, 0xE8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413418) {
            ctx->pc = 0x413428u;
            goto label_413428;
        }
    }
    ctx->pc = 0x413420u;
    // 0x413420: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x413420u;
    {
        const bool branch_taken_0x413420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413420u;
        // 0x413424: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413420) {
            ctx->pc = 0x41342Cu;
            goto label_41342c;
        }
    }
    ctx->pc = 0x413428u;
label_413428:
    // 0x413428: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x413428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_41342c:
    // 0x41342c: 0xace200f0  sw          $v0, 0xF0($a3)
    ctx->pc = 0x41342cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 240), GPR_U32(ctx, 2));
    // 0x413430: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_413434:
    // 0x413434: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413438: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x413438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41343c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41343cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413440: 0x8c4700d8  lw          $a3, 0xD8($v0)
    ctx->pc = 0x413440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x413444: 0x24a551f8  addiu       $a1, $a1, 0x51F8
    ctx->pc = 0x413444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20984));
    // 0x413448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413448u;
    SET_GPR_U32(ctx, 31, 0x413450u);
    ctx->pc = 0x41344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413448u;
    // 0x41344c: 0x8c4800f0  lw          $t0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413448u, 0x413450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413450u;
label_413450:
    // 0x413450: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x413450u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x413454: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x413454u;
    SET_GPR_U32(ctx, 31, 0x41345Cu);
    ctx->pc = 0x413458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413454u;
    // 0x413458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x413454u, 0x41345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41345Cu;
label_41345c:
    // 0x41345c: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x41345cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413460: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413464: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x413464u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x413468: 0x24a55248  addiu       $a1, $a1, 0x5248
    ctx->pc = 0x413468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21064));
    // 0x41346c: 0x24e800f4  addiu       $t0, $a3, 0xF4
    ctx->pc = 0x41346cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 244));
    // 0x413470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413474: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413478u;
    SET_GPR_U32(ctx, 31, 0x413480u);
    ctx->pc = 0x41347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413478u;
    // 0x41347c: 0x24e700ec  addiu       $a3, $a3, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413478u, 0x413480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413480u;
label_413480:
    // 0x413480: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x413480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413484: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x413484u;
    {
        const bool branch_taken_0x413484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x413488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413484u;
        // 0x413488: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413484) {
            ctx->pc = 0x413498u;
            goto label_413498;
        }
    }
    ctx->pc = 0x41348Cu;
    // 0x41348c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x41348Cu;
    SET_GPR_U32(ctx, 31, 0x413494u);
    ctx->pc = 0x413490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41348Cu;
    // 0x413490: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x41348Cu, 0x413494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413494u;
label_413494:
    // 0x413494: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x413494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_413498:
    // 0x413498: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x413498u;
    {
        const bool branch_taken_0x413498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413498u;
        // 0x41349c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413498) {
            ctx->pc = 0x4134ACu;
            goto label_4134ac;
        }
    }
    ctx->pc = 0x4134A0u;
    // 0x4134a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4134A0u;
    SET_GPR_U32(ctx, 31, 0x4134A8u);
    ctx->pc = 0x4134A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4134A0u;
    // 0x4134a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4134A0u, 0x4134A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4134A8u;
label_4134a8:
    // 0x4134a8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4134a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4134ac:
    // 0x4134ac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4134acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4134b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4134b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4134b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4134b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4134b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4134b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4134bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4134bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4134c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4134C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4134C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4134C0u;
        // 0x4134c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4134C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4134C8u;
}
