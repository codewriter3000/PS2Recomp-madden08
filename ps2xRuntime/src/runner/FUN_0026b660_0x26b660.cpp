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

// Function: FUN_0026b660
// Address: 0x26b660 - 0x26bbf0
void FUN_0026b660_0x26b660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026b660_0x26b660");
#endif

    switch (ctx->pc) {
        case 0x26b6d4u: goto label_26b6d4;
        case 0x26b6e8u: goto label_26b6e8;
        case 0x26b704u: goto label_26b704;
        case 0x26b718u: goto label_26b718;
        case 0x26b724u: goto label_26b724;
        case 0x26b730u: goto label_26b730;
        case 0x26b75cu: goto label_26b75c;
        case 0x26b7bcu: goto label_26b7bc;
        case 0x26b7e0u: goto label_26b7e0;
        case 0x26b800u: goto label_26b800;
        case 0x26b810u: goto label_26b810;
        case 0x26b820u: goto label_26b820;
        case 0x26b84cu: goto label_26b84c;
        case 0x26b870u: goto label_26b870;
        case 0x26b890u: goto label_26b890;
        case 0x26b8a0u: goto label_26b8a0;
        case 0x26b8b0u: goto label_26b8b0;
        case 0x26b8ccu: goto label_26b8cc;
        case 0x26b8e0u: goto label_26b8e0;
        case 0x26b8fcu: goto label_26b8fc;
        case 0x26b90cu: goto label_26b90c;
        case 0x26b918u: goto label_26b918;
        case 0x26b944u: goto label_26b944;
        case 0x26b968u: goto label_26b968;
        case 0x26b988u: goto label_26b988;
        case 0x26b994u: goto label_26b994;
        case 0x26b9a8u: goto label_26b9a8;
        case 0x26b9c0u: goto label_26b9c0;
        case 0x26b9e0u: goto label_26b9e0;
        case 0x26b9e8u: goto label_26b9e8;
        case 0x26ba20u: goto label_26ba20;
        case 0x26ba7cu: goto label_26ba7c;
        case 0x26baa8u: goto label_26baa8;
        case 0x26bac8u: goto label_26bac8;
        case 0x26bae8u: goto label_26bae8;
        case 0x26bafcu: goto label_26bafc;
        case 0x26bb28u: goto label_26bb28;
        case 0x26bb50u: goto label_26bb50;
        case 0x26bb74u: goto label_26bb74;
        case 0x26bb98u: goto label_26bb98;
        case 0x26bbb8u: goto label_26bbb8;
        default: break;
    }

    ctx->pc = 0x26b660u;

    // 0x26b660: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x26b660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x26b664: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26b664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26b668: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x26b668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x26b66c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x26b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x26b670: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26b670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b674: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x26b674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x26b678: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26b678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b67c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x26b67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x26b680: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x26b680u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26b684: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x26b684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x26b688: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26b688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b68c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x26b68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x26b690: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26b690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b694: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x26b694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x26b698: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26b698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26b69c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x26b69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x26b6a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6a4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x26b6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x26b6a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x26b6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x26b6ac: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x26b6acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x26b6b0: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x26b6b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x26b6b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x26b6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26b6b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b6bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26b6bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26b6c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26b6c4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26b6c8: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x26b6c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b6cc: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26B6CCu;
    SET_GPR_U32(ctx, 31, 0x26B6D4u);
    ctx->pc = 0x26B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6CCu;
    // 0x26b6d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26B6CCu, 0x26B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6D4u;
label_26b6d4:
    // 0x26b6d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x26b6d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6d8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x26b6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26b6dc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x26b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x26b6e0: 0xc1b0b72  jal         func_6C2DC8
    ctx->pc = 0x26B6E0u;
    SET_GPR_U32(ctx, 31, 0x26B6E8u);
    ctx->pc = 0x26B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6E0u;
    // 0x26b6e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2DC8u, 0x26B6E0u, 0x26B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6E8u;
label_26b6e8:
    // 0x26b6e8: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x26b6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x26b6ec: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x26b6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x26b6f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x26b6f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6f4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x26b6f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6f8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x26b6f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6fc: 0xc1b0ba8  jal         func_6C2EA0
    ctx->pc = 0x26B6FCu;
    SET_GPR_U32(ctx, 31, 0x26B704u);
    ctx->pc = 0x26B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6FCu;
    // 0x26b700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2EA0u, 0x26B6FCu, 0x26B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B704u;
label_26b704:
    // 0x26b704: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x26b704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26b708: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b70c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b710: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26B710u;
    SET_GPR_U32(ctx, 31, 0x26B718u);
    ctx->pc = 0x26B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B710u;
    // 0x26b714: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26B710u, 0x26B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B718u;
label_26b718:
    // 0x26b718: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26b718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b71c: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x26B71Cu;
    SET_GPR_U32(ctx, 31, 0x26B724u);
    ctx->pc = 0x26B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B71Cu;
    // 0x26b720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x26B71Cu, 0x26B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B724u;
label_26b724:
    // 0x26b724: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26b724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b728: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x26B728u;
    SET_GPR_U32(ctx, 31, 0x26B730u);
    ctx->pc = 0x26B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B728u;
    // 0x26b72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x26B728u, 0x26B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B730u;
label_26b730:
    // 0x26b730: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x26b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x26b734: 0x12c20009  beq         $s6, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26B734u;
    {
        const bool branch_taken_0x26b734 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x26B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B734u;
        // 0x26b738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b734) {
            ctx->pc = 0x26B75Cu;
            goto label_26b75c;
        }
    }
    ctx->pc = 0x26B73Cu;
    // 0x26b73c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x26b73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26b740: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b744: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26b744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26b748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b74c: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x26b74cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x26b750: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b754: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B754u;
    SET_GPR_U32(ctx, 31, 0x26B75Cu);
    ctx->pc = 0x26B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B754u;
    // 0x26b758: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B754u, 0x26B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B75Cu;
label_26b75c:
    // 0x26b75c: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x26b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x26b760: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x26b760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x26b764: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x26B764u;
    {
        const bool branch_taken_0x26b764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B764u;
        // 0x26b768: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b764) {
            ctx->pc = 0x26BB58u;
            goto label_26bb58;
        }
    }
    ctx->pc = 0x26B76Cu;
    // 0x26b76c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26b76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b770: 0x2442c710  addiu       $v0, $v0, -0x38F0
    ctx->pc = 0x26b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952720));
    // 0x26b774: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26b774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26b778: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26b778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26b77c: 0x800008  jr          $a0
    ctx->pc = 0x26B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26B784u: goto label_26b784;
            case 0x26B7A0u: goto label_26b7a0;
            case 0x26B830u: goto label_26b830;
            case 0x26B8C0u: goto label_26b8c0;
            case 0x26B928u: goto label_26b928;
            case 0x26BA54u: goto label_26ba54;
            case 0x26BB58u: goto label_26bb58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B77Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26B784u;
label_26b784:
    // 0x26b784: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b788: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b78c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b790: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b794: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b798: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x26B798u;
    {
        const bool branch_taken_0x26b798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B798u;
        // 0x26b79c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b798) {
            ctx->pc = 0x26BAF4u;
            goto label_26baf4;
        }
    }
    ctx->pc = 0x26B7A0u;
label_26b7a0:
    // 0x26b7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7a8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b7ac: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b7acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b7b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b7b4: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B7B4u;
    SET_GPR_U32(ctx, 31, 0x26B7BCu);
    ctx->pc = 0x26B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7B4u;
    // 0x26b7b8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B7B4u, 0x26B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B7BCu;
label_26b7bc:
    // 0x26b7bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b7bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7c0: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x26b7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b7c4: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26b7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26b7c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b7d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7d8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B7D8u;
    SET_GPR_U32(ctx, 31, 0x26B7E0u);
    ctx->pc = 0x26B7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7D8u;
    // 0x26b7dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B7D8u, 0x26B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B7E0u;
label_26b7e0:
    // 0x26b7e0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x26b7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26b7e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b7e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7e8: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x26b7e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26b7ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b7ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b7f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7f8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B7F8u;
    SET_GPR_U32(ctx, 31, 0x26B800u);
    ctx->pc = 0x26B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7F8u;
    // 0x26b7fc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B7F8u, 0x26B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B800u;
label_26b800:
    // 0x26b800: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x26b800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26b804: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x26b804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x26b808: 0xc1b0b04  jal         func_6C2C10
    ctx->pc = 0x26B808u;
    SET_GPR_U32(ctx, 31, 0x26B810u);
    ctx->pc = 0x26B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B808u;
    // 0x26b80c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C10u, 0x26B808u, 0x26B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B810u;
label_26b810:
    // 0x26b810: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x26b810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b814: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x26b814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b818: 0xc1b0b0a  jal         func_6C2C28
    ctx->pc = 0x26B818u;
    SET_GPR_U32(ctx, 31, 0x26B820u);
    ctx->pc = 0x26B81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B818u;
    // 0x26b81c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C28u, 0x26B818u, 0x26B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B820u;
label_26b820:
    // 0x26b820: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b824: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b828: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x26B828u;
    {
        const bool branch_taken_0x26b828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B828u;
        // 0x26b82c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b828) {
            ctx->pc = 0x26BAF4u;
            goto label_26baf4;
        }
    }
    ctx->pc = 0x26B830u;
label_26b830:
    // 0x26b830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b834: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b838: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b83c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b83cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b840: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b844: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B844u;
    SET_GPR_U32(ctx, 31, 0x26B84Cu);
    ctx->pc = 0x26B848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B844u;
    // 0x26b848: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B844u, 0x26B84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B84Cu;
label_26b84c:
    // 0x26b84c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b850: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x26b850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b854: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26b854u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26b858: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b85c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b864: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b864u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b868: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B868u;
    SET_GPR_U32(ctx, 31, 0x26B870u);
    ctx->pc = 0x26B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B868u;
    // 0x26b86c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B868u, 0x26B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B870u;
label_26b870:
    // 0x26b870: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x26b870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26b874: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b874u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b878: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x26b878u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26b87c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b87cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b880: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b888: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B888u;
    SET_GPR_U32(ctx, 31, 0x26B890u);
    ctx->pc = 0x26B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B888u;
    // 0x26b88c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B888u, 0x26B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B890u;
label_26b890:
    // 0x26b890: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x26b890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26b894: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x26b894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x26b898: 0xc1b0b04  jal         func_6C2C10
    ctx->pc = 0x26B898u;
    SET_GPR_U32(ctx, 31, 0x26B8A0u);
    ctx->pc = 0x26B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B898u;
    // 0x26b89c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C10u, 0x26B898u, 0x26B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8A0u;
label_26b8a0:
    // 0x26b8a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x26b8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x26b8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8a8: 0xc1b0b0a  jal         func_6C2C28
    ctx->pc = 0x26B8A8u;
    SET_GPR_U32(ctx, 31, 0x26B8B0u);
    ctx->pc = 0x26B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8A8u;
    // 0x26b8ac: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C28u, 0x26B8A8u, 0x26B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8B0u;
label_26b8b0:
    // 0x26b8b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8b8: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x26B8B8u;
    {
        const bool branch_taken_0x26b8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B8B8u;
        // 0x26b8bc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b8b8) {
            ctx->pc = 0x26BAF4u;
            goto label_26baf4;
        }
    }
    ctx->pc = 0x26B8C0u;
label_26b8c0:
    // 0x26b8c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8c4: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x26B8C4u;
    SET_GPR_U32(ctx, 31, 0x26B8CCu);
    ctx->pc = 0x26B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8C4u;
    // 0x26b8c8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26B8C4u, 0x26B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8CCu;
label_26b8cc:
    // 0x26b8cc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b8d0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b8d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b8d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b8d8: 0xc1b0d32  jal         func_6C34C8
    ctx->pc = 0x26B8D8u;
    SET_GPR_U32(ctx, 31, 0x26B8E0u);
    ctx->pc = 0x26B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8D8u;
    // 0x26b8dc: 0x2444ffad  addiu       $a0, $v0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x26B8D8u, 0x26B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8E0u;
label_26b8e0:
    // 0x26b8e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x26b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26b8e4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x26b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26b8e8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x26b8e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x26b8ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b8ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8f4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26B8F4u;
    SET_GPR_U32(ctx, 31, 0x26B8FCu);
    ctx->pc = 0x26B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8F4u;
    // 0x26b8f8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26B8F4u, 0x26B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8FCu;
label_26b8fc:
    // 0x26b8fc: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x26b8fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26b900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26b900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b904: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x26B904u;
    SET_GPR_U32(ctx, 31, 0x26B90Cu);
    ctx->pc = 0x26B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B904u;
    // 0x26b908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x26B904u, 0x26B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B90Cu;
label_26b90c:
    // 0x26b90c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26b90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b910: 0xc150dfe  jal         func_5437F8
    ctx->pc = 0x26B910u;
    SET_GPR_U32(ctx, 31, 0x26B918u);
    ctx->pc = 0x26B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B910u;
    // 0x26b914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437F8u, 0x26B910u, 0x26B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B918u;
label_26b918:
    // 0x26b918: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b91c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b920: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x26B920u;
    {
        const bool branch_taken_0x26b920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B920u;
        // 0x26b924: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b920) {
            ctx->pc = 0x26BAF4u;
            goto label_26baf4;
        }
    }
    ctx->pc = 0x26B928u;
label_26b928:
    // 0x26b928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b92c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b930: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b934: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b934u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b938: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b93c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B93Cu;
    SET_GPR_U32(ctx, 31, 0x26B944u);
    ctx->pc = 0x26B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B93Cu;
    // 0x26b940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B93Cu, 0x26B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B944u;
label_26b944:
    // 0x26b944: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b948: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x26b948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b94c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26b94cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26b950: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b954: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b958: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b95c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b95cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b960: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B960u;
    SET_GPR_U32(ctx, 31, 0x26B968u);
    ctx->pc = 0x26B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B960u;
    // 0x26b964: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B960u, 0x26B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B968u;
label_26b968:
    // 0x26b968: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x26b968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26b96c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b96cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b970: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x26b970u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26b974: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b978: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b97c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b980: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B980u;
    SET_GPR_U32(ctx, 31, 0x26B988u);
    ctx->pc = 0x26B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B980u;
    // 0x26b984: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B980u, 0x26B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B988u;
label_26b988:
    // 0x26b988: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x26b988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b98c: 0xc1b0c70  jal         func_6C31C0
    ctx->pc = 0x26B98Cu;
    SET_GPR_U32(ctx, 31, 0x26B994u);
    ctx->pc = 0x26B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B98Cu;
    // 0x26b990: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31C0u, 0x26B98Cu, 0x26B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B994u;
label_26b994:
    // 0x26b994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b998: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26b99c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9a0: 0xc0b0d2c  jal         func_2C34B0
    ctx->pc = 0x26B9A0u;
    SET_GPR_U32(ctx, 31, 0x26B9A8u);
    ctx->pc = 0x26B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9A0u;
    // 0x26b9a4: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C34B0u, 0x26B9A0u, 0x26B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9A8u;
label_26b9a8:
    // 0x26b9a8: 0x240700aa  addiu       $a3, $zero, 0xAA
    ctx->pc = 0x26b9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x26b9ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26b9acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9b4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26b9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26b9b8: 0xc0b0d2c  jal         func_2C34B0
    ctx->pc = 0x26B9B8u;
    SET_GPR_U32(ctx, 31, 0x26B9C0u);
    ctx->pc = 0x26B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9B8u;
    // 0x26b9bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C34B0u, 0x26B9B8u, 0x26B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9C0u;
label_26b9c0:
    // 0x26b9c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26b9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9c4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x26b9c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26b9c8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x26b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26b9cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26b9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9d4: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x26b9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x26b9d8: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x26B9D8u;
    SET_GPR_U32(ctx, 31, 0x26B9E0u);
    ctx->pc = 0x26B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9D8u;
    // 0x26b9dc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x26B9D8u, 0x26B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9E0u;
label_26b9e0:
    // 0x26b9e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x26B9E0u;
    {
        const bool branch_taken_0x26b9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9E0u;
        // 0x26b9e4: 0x8fb00048  lw          $s0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b9e0) {
            ctx->pc = 0x26BA20u;
            goto label_26ba20;
        }
    }
    ctx->pc = 0x26B9E8u;
label_26b9e8:
    // 0x26b9e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26b9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9ec: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26b9ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26b9f0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26b9f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26b9f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b9f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b9f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x26b9f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b9fc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x26b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x26ba00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26ba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26ba08: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26ba08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26ba0c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x26ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x26ba10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26ba10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba14: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x26ba14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26ba18: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BA18u;
    SET_GPR_U32(ctx, 31, 0x26BA20u);
    ctx->pc = 0x26BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA18u;
    // 0x26ba1c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BA18u, 0x26BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA20u;
label_26ba20:
    // 0x26ba20: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x26ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26ba24: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26ba24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26ba28: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x26BA28u;
    {
        const bool branch_taken_0x26ba28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA28u;
        // 0x26ba2c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba28) {
            ctx->pc = 0x26B9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26b9e8;
        }
    }
    ctx->pc = 0x26BA30u;
    // 0x26ba30: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x26ba30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26ba34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26ba34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba38: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26ba38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26ba3c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26ba3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26ba40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26ba40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26ba44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26ba44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba48: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26ba48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26ba4c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x26BA4Cu;
    {
        const bool branch_taken_0x26ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA4Cu;
        // 0x26ba50: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba4c) {
            ctx->pc = 0x26BB48u;
            goto label_26bb48;
        }
    }
    ctx->pc = 0x26BA54u;
label_26ba54:
    // 0x26ba54: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x26ba54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26ba58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26ba58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26ba5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26ba60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ba64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba68: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x26ba68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26ba6c: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x26ba6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26ba70: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26ba70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba74: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BA74u;
    SET_GPR_U32(ctx, 31, 0x26BA7Cu);
    ctx->pc = 0x26BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA74u;
    // 0x26ba78: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BA74u, 0x26BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA7Cu;
label_26ba7c:
    // 0x26ba7c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26ba7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26ba80: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26ba80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26ba84: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x26ba84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26ba88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26ba88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26ba8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ba90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba94: 0x240700c0  addiu       $a3, $zero, 0xC0
    ctx->pc = 0x26ba94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x26ba98: 0x240800ef  addiu       $t0, $zero, 0xEF
    ctx->pc = 0x26ba98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x26ba9c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26ba9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26baa0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BAA0u;
    SET_GPR_U32(ctx, 31, 0x26BAA8u);
    ctx->pc = 0x26BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAA0u;
    // 0x26baa4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BAA0u, 0x26BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAA8u;
label_26baa8:
    // 0x26baa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26baa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26baac: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26baacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26bab0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26bab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bab4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26bab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bab8: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x26bab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26babc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26babcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bac0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BAC0u;
    SET_GPR_U32(ctx, 31, 0x26BAC8u);
    ctx->pc = 0x26BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAC0u;
    // 0x26bac4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BAC0u, 0x26BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAC8u;
label_26bac8:
    // 0x26bac8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bac8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bacc: 0x240700c0  addiu       $a3, $zero, 0xC0
    ctx->pc = 0x26baccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x26bad0: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x26bad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x26bad4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26bad4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26bad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26badc: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26badcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26bae0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BAE0u;
    SET_GPR_U32(ctx, 31, 0x26BAE8u);
    ctx->pc = 0x26BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAE0u;
    // 0x26bae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BAE0u, 0x26BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAE8u;
label_26bae8:
    // 0x26bae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26bae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26baec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26baecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26baf0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26baf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26baf4:
    // 0x26baf4: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BAF4u;
    SET_GPR_U32(ctx, 31, 0x26BAFCu);
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BAF4u, 0x26BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAFCu;
label_26bafc:
    // 0x26bafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26bafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb00: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x26bb00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bb04: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26bb04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26bb08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26bb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26bb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb14: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26bb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26bb18: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26bb18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26bb1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26bb1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26bb20: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BB20u;
    SET_GPR_U32(ctx, 31, 0x26BB28u);
    ctx->pc = 0x26BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB20u;
    // 0x26bb24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BB20u, 0x26BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB28u;
label_26bb28:
    // 0x26bb28: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x26bb28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26bb2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26bb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb30: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x26bb30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26bb34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bb34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb38: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26bb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26bb3c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26bb3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26bb40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26bb40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26bb44: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_26bb48:
    // 0x26bb48: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BB48u;
    SET_GPR_U32(ctx, 31, 0x26BB50u);
    ctx->pc = 0x26BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB48u;
    // 0x26bb4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BB48u, 0x26BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB50u;
label_26bb50:
    // 0x26bb50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x26BB50u;
    {
        const bool branch_taken_0x26bb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB50u;
        // 0x26bb54: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bb50) {
            ctx->pc = 0x26BBBCu;
            goto label_26bbbc;
        }
    }
    ctx->pc = 0x26BB58u;
label_26bb58:
    // 0x26bb58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26bb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb60: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26bb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26bb64: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26bb64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26bb68: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26bb68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26bb6c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BB6Cu;
    SET_GPR_U32(ctx, 31, 0x26BB74u);
    ctx->pc = 0x26BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB6Cu;
    // 0x26bb70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BB6Cu, 0x26BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB74u;
label_26bb74:
    // 0x26bb74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26bb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb78: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x26bb78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bb7c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26bb7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26bb80: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26bb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26bb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26bb8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb90: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BB90u;
    SET_GPR_U32(ctx, 31, 0x26BB98u);
    ctx->pc = 0x26BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB90u;
    // 0x26bb94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BB90u, 0x26BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB98u;
label_26bb98:
    // 0x26bb98: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x26bb98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26bb9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26bb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bba0: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x26bba0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26bba4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bba8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bba8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bbac: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26bbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26bbb0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BBB0u;
    SET_GPR_U32(ctx, 31, 0x26BBB8u);
    ctx->pc = 0x26BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BBB0u;
    // 0x26bbb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BBB0u, 0x26BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BBB8u;
label_26bbb8:
    // 0x26bbb8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x26bbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_26bbbc:
    // 0x26bbbc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x26bbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26bbc0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x26bbc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26bbc4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x26bbc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26bbc8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x26bbc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26bbcc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x26bbccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26bbd0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x26bbd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26bbd4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x26bbd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26bbd8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x26bbd8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26bbdc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x26bbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26bbe0: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x26bbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26bbe4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x26bbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26bbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x26BBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BBE8u;
        // 0x26bbec: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BBF0u;
}
