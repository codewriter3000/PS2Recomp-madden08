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

// Function: sub_001FA658
// Address: 0x1fa658 - 0x1faa00
void sub_001FA658_0x1fa658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA658_0x1fa658");
#endif

    switch (ctx->pc) {
        case 0x1fa69cu: goto label_1fa69c;
        case 0x1fa6e0u: goto label_1fa6e0;
        case 0x1fa6fcu: goto label_1fa6fc;
        case 0x1fa720u: goto label_1fa720;
        case 0x1fa738u: goto label_1fa738;
        case 0x1fa76cu: goto label_1fa76c;
        case 0x1fa794u: goto label_1fa794;
        case 0x1fa7a4u: goto label_1fa7a4;
        case 0x1fa7d8u: goto label_1fa7d8;
        case 0x1fa7e8u: goto label_1fa7e8;
        case 0x1fa820u: goto label_1fa820;
        case 0x1fa848u: goto label_1fa848;
        case 0x1fa8a8u: goto label_1fa8a8;
        case 0x1fa8ecu: goto label_1fa8ec;
        case 0x1fa900u: goto label_1fa900;
        case 0x1fa918u: goto label_1fa918;
        case 0x1fa97cu: goto label_1fa97c;
        case 0x1fa994u: goto label_1fa994;
        case 0x1fa9acu: goto label_1fa9ac;
        case 0x1fa9c4u: goto label_1fa9c4;
        default: break;
    }

    ctx->pc = 0x1fa658u;

    // 0x1fa658: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1fa658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1fa65c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fa65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa660: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1fa660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1fa664: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fa664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fa668: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1fa668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fa66c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1fa66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1fa670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fa670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa674: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1fa674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1fa678: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1fa678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1fa67c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1fa67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1fa680: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1fa680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1fa684: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1fa684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1fa688: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1fa688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1fa68c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1fa68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1fa690: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fa690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fa694: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FA694u;
    SET_GPR_U32(ctx, 31, 0x1FA69Cu);
    ctx->pc = 0x1FA698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA694u;
    // 0x1fa698: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FA694u, 0x1FA69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA69Cu;
label_1fa69c:
    // 0x1fa69c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x1fa69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fa6a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fa6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa6a4: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1fa6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa6a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fa6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fa6ac: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fa6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fa6b0: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x1fa6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x1fa6b4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1fa6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1fa6b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa6bc: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x1fa6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x1fa6c0: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fa6c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fa6c4: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1fa6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1fa6c8: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1fa6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1fa6cc: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1fa6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1fa6d0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1fa6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1fa6d4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1fa6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1fa6d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FA6D8u;
    SET_GPR_U32(ctx, 31, 0x1FA6E0u);
    ctx->pc = 0x1FA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA6D8u;
    // 0x1fa6dc: 0xa3a00040  sb          $zero, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FA6D8u, 0x1FA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6E0u;
label_1fa6e0:
    // 0x1fa6e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA6E0u;
    {
        const bool branch_taken_0x1fa6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA6E0u;
        // 0x1fa6e4: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa6e0) {
            ctx->pc = 0x1FA6FCu;
            goto label_1fa6fc;
        }
    }
    ctx->pc = 0x1FA6E8u;
    // 0x1fa6e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa6f0: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fa6f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fa6f4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FA6F4u;
    SET_GPR_U32(ctx, 31, 0x1FA6FCu);
    ctx->pc = 0x1FA6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA6F4u;
    // 0x1fa6f8: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FA6F4u, 0x1FA6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6FCu;
label_1fa6fc:
    // 0x1fa6fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa700: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fa700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa704: 0x24a52730  addiu       $a1, $a1, 0x2730
    ctx->pc = 0x1fa704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10032));
    // 0x1fa708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa70c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fa70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa710: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1fa710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1fa714: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1fa714u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA718u;
    SET_GPR_U32(ctx, 31, 0x1FA720u);
    ctx->pc = 0x1FA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA718u;
    // 0x1fa71c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA718u, 0x1FA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA720u;
label_1fa720:
    // 0x1fa720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa724: 0x16200084  bnez        $s1, . + 4 + (0x84 << 2)
    ctx->pc = 0x1FA724u;
    {
        const bool branch_taken_0x1fa724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA724u;
        // 0x1fa728: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa724) {
            ctx->pc = 0x1FA938u;
            goto label_1fa938;
        }
    }
    ctx->pc = 0x1FA72Cu;
    // 0x1fa72c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x1fa72cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fa730: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1fa730u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1fa734: 0x0  nop
    ctx->pc = 0x1fa734u;
    // NOP
label_1fa738:
    // 0x1fa738: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x1fa738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1fa73c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fa73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fa740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa744: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fa744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fa748: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fa748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fa74c: 0x24452820  addiu       $a1, $v0, 0x2820
    ctx->pc = 0x1fa74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 10272));
    // 0x1fa750: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1fa750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fa754: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1fa754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1fa758: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1fa758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fa75c: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1fa75cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1fa760: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x1fa760u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1fa764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA764u;
    SET_GPR_U32(ctx, 31, 0x1FA76Cu);
    ctx->pc = 0x1FA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA764u;
    // 0x1fa768: 0x27ab0048  addiu       $t3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA764u, 0x1FA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA76Cu;
label_1fa76c:
    // 0x1fa76c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa770: 0x16200071  bnez        $s1, . + 4 + (0x71 << 2)
    ctx->pc = 0x1FA770u;
    {
        const bool branch_taken_0x1fa770 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA770u;
        // 0x1fa774: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa770) {
            ctx->pc = 0x1FA938u;
            goto label_1fa938;
        }
    }
    ctx->pc = 0x1FA778u;
    // 0x1fa778: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA778u;
    {
        const bool branch_taken_0x1fa778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA778u;
        // 0x1fa77c: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa778) {
            ctx->pc = 0x1FA788u;
            goto label_1fa788;
        }
    }
    ctx->pc = 0x1FA780u;
    // 0x1fa780: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1FA780u;
    {
        const bool branch_taken_0x1fa780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa780) {
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA788u;
label_1fa788:
    // 0x1fa788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa78c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1FA78Cu;
    SET_GPR_U32(ctx, 31, 0x1FA794u);
    ctx->pc = 0x1FA790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA78Cu;
    // 0x1fa790: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1FA78Cu, 0x1FA794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA794u;
label_1fa794:
    // 0x1fa794: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1fa794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa79c: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1FA79Cu;
    SET_GPR_U32(ctx, 31, 0x1FA7A4u);
    ctx->pc = 0x1FA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA79Cu;
    // 0x1fa7a0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1FA79Cu, 0x1FA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA7A4u;
label_1fa7a4:
    // 0x1fa7a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1fa7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa7a8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA7A8u;
    {
        const bool branch_taken_0x1fa7a8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x1FA7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA7A8u;
        // 0x1fa7ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa7a8) {
            ctx->pc = 0x1FA7BCu;
            goto label_1fa7bc;
        }
    }
    ctx->pc = 0x1FA7B0u;
    // 0x1fa7b0: 0x2e02000f  sltiu       $v0, $s0, 0xF
    ctx->pc = 0x1fa7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1fa7b4: 0x5040005e  beql        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x1FA7B4u;
    {
        const bool branch_taken_0x1fa7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa7b4) {
            ctx->pc = 0x1FA7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA7B4u;
            // 0x1fa7b8: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA7BCu;
label_1fa7bc:
    // 0x1fa7bc: 0x1620005b  bnez        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1FA7BCu;
    {
        const bool branch_taken_0x1fa7bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA7BCu;
        // 0x1fa7c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa7bc) {
            ctx->pc = 0x1FA92Cu;
            goto label_1fa92c;
        }
    }
    ctx->pc = 0x1FA7C4u;
    // 0x1fa7c4: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x1fa7c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1fa7c8: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1fa7c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1fa7cc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1fa7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7d0: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x1fa7d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7d4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1fa7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fa7d8:
    // 0x1fa7d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1fa7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA7E0u;
    SET_GPR_U32(ctx, 31, 0x1FA7E8u);
    ctx->pc = 0x1FA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA7E0u;
    // 0x1fa7e4: 0x26a5e000  addiu       $a1, $s5, -0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA7E0u, 0x1FA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA7E8u;
label_1fa7e8:
    // 0x1fa7e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fa7e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fa7ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7f0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1fa7f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1fa7f4: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x1fa7f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fa7f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA7F8u;
    {
        const bool branch_taken_0x1fa7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA7F8u;
        // 0x1fa7fc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa7f8) {
            ctx->pc = 0x1FA808u;
            goto label_1fa808;
        }
    }
    ctx->pc = 0x1FA800u;
    // 0x1fa800: 0x5220fff5  beql        $s1, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1FA800u;
    {
        const bool branch_taken_0x1fa800 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa800) {
            ctx->pc = 0x1FA804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA800u;
            // 0x1fa804: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA7D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa7d8;
        }
    }
    ctx->pc = 0x1FA808u;
label_1fa808:
    // 0x1fa808: 0x56200049  bnel        $s1, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1FA808u;
    {
        const bool branch_taken_0x1fa808 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa808) {
            ctx->pc = 0x1FA80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA808u;
            // 0x1fa80c: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA810u;
    // 0x1fa810: 0x280602d  daddu       $t4, $s4, $zero
    ctx->pc = 0x1fa810u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa814: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fa814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa818: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1fa818u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa81c: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1fa81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fa820:
    // 0x1fa820: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x1fa820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fa824: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FA824u;
    {
        const bool branch_taken_0x1fa824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA824u;
        // 0x1fa828: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa824) {
            ctx->pc = 0x1FA884u;
            goto label_1fa884;
        }
    }
    ctx->pc = 0x1FA82Cu;
    // 0x1fa82c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1fa82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1fa830: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x1fa830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1fa834: 0x1624821  addu        $t1, $t3, $v0
    ctx->pc = 0x1fa834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1fa838: 0x1824021  addu        $t0, $t4, $v0
    ctx->pc = 0x1fa838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1fa83c: 0x6c3021  addu        $a2, $v1, $t4
    ctx->pc = 0x1fa83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1fa840: 0x6b2821  addu        $a1, $v1, $t3
    ctx->pc = 0x1fa840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1fa844: 0x0  nop
    ctx->pc = 0x1fa844u;
    // NOP
label_1fa848:
    // 0x1fa848: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1fa848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fa84c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1fa84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fa850: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x1fa850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fa854: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA854u;
    {
        const bool branch_taken_0x1fa854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA854u;
        // 0x1fa858: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa854) {
            ctx->pc = 0x1FA874u;
            goto label_1fa874;
        }
    }
    ctx->pc = 0x1FA85Cu;
    // 0x1fa85c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1fa85cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1fa860: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x1fa860u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x1fa864: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1fa864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1fa868: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1fa868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fa86c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1fa86cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1fa870: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1fa870u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
label_1fa874:
    // 0x1fa874: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1fa874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1fa878: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x1fa878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fa87c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1FA87Cu;
    {
        const bool branch_taken_0x1fa87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA87Cu;
        // 0x1fa880: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa87c) {
            ctx->pc = 0x1FA848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa848;
        }
    }
    ctx->pc = 0x1FA884u;
label_1fa884:
    // 0x1fa884: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1fa884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa888: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x1fa888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fa88c: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1FA88Cu;
    {
        const bool branch_taken_0x1fa88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa88c) {
            ctx->pc = 0x1FA890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA88Cu;
            // 0x1fa890: 0x26470001  addiu       $a3, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa820;
        }
    }
    ctx->pc = 0x1FA894u;
    // 0x1fa894: 0x56200026  bnel        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FA894u;
    {
        const bool branch_taken_0x1fa894 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa894) {
            ctx->pc = 0x1FA898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA894u;
            // 0x1fa898: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA89Cu;
    // 0x1fa89c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8a0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1FA8A0u;
    SET_GPR_U32(ctx, 31, 0x1FA8A8u);
    ctx->pc = 0x1FA8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA8A0u;
    // 0x1fa8a4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1FA8A0u, 0x1FA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA8A8u;
label_1fa8a8:
    // 0x1fa8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8ac: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x1fa8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fa8b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA8B0u;
    {
        const bool branch_taken_0x1fa8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA8B0u;
        // 0x1fa8b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa8b0) {
            ctx->pc = 0x1FA8CCu;
            goto label_1fa8cc;
        }
    }
    ctx->pc = 0x1FA8B8u;
    // 0x1fa8b8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1fa8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1fa8bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fa8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fa8c0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1fa8c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1fa8c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fa8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa8c8: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1fa8c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_1fa8cc:
    // 0x1fa8cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fa8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fa8d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8d4: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x1fa8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1fa8d8: 0x27c528e0  addiu       $a1, $fp, 0x28E0
    ctx->pc = 0x1fa8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 10464));
    // 0x1fa8dc: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1fa8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fa8e0: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x1fa8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1fa8e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA8E4u;
    SET_GPR_U32(ctx, 31, 0x1FA8ECu);
    ctx->pc = 0x1FA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA8E4u;
    // 0x1fa8e8: 0x27a70058  addiu       $a3, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA8E4u, 0x1FA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA8ECu;
label_1fa8ec:
    // 0x1fa8ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8f0: 0x5620000f  bnel        $s1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FA8F0u;
    {
        const bool branch_taken_0x1fa8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa8f0) {
            ctx->pc = 0x1FA8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA8F0u;
            // 0x1fa8f4: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA8F8u;
    // 0x1fa8f8: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FA8F8u;
    SET_GPR_U32(ctx, 31, 0x1FA900u);
    ctx->pc = 0x1FA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA8F8u;
    // 0x1fa8fc: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FA8F8u, 0x1FA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA900u;
label_1fa900:
    // 0x1fa900: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1fa900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1fa904: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fa904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa908: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa90c: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x1fa90cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1fa910: 0xc07ee52  jal         func_1FB948
    ctx->pc = 0x1FA910u;
    SET_GPR_U32(ctx, 31, 0x1FA918u);
    ctx->pc = 0x1FA914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA910u;
    // 0x1fa914: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB948u, 0x1FA910u, 0x1FA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA918u;
label_1fa918:
    // 0x1fa918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa91c: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA91Cu;
    {
        const bool branch_taken_0x1fa91c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa91c) {
            ctx->pc = 0x1FA920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA91Cu;
            // 0x1fa920: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA930u;
            goto label_1fa930;
        }
    }
    ctx->pc = 0x1FA924u;
    // 0x1fa924: 0xa7b70014  sh          $s7, 0x14($sp)
    ctx->pc = 0x1fa924u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
    // 0x1fa928: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x1fa928u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_1fa92c:
    // 0x1fa92c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1fa92cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1fa930:
    // 0x1fa930: 0x1220ff81  beqz        $s1, . + 4 + (-0x7F << 2)
    ctx->pc = 0x1FA930u;
    {
        const bool branch_taken_0x1fa930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA930u;
        // 0x1fa934: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa930) {
            ctx->pc = 0x1FA738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa738;
        }
    }
    ctx->pc = 0x1FA938u;
label_1fa938:
    // 0x1fa938: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA938u;
    {
        const bool branch_taken_0x1fa938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA938u;
        // 0x1fa93c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa938) {
            ctx->pc = 0x1FA95Cu;
            goto label_1fa95c;
        }
    }
    ctx->pc = 0x1FA940u;
    // 0x1fa940: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fa940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fa944: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA944u;
    {
        const bool branch_taken_0x1fa944 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA944u;
        // 0x1fa948: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa944) {
            ctx->pc = 0x1FA95Cu;
            goto label_1fa95c;
        }
    }
    ctx->pc = 0x1FA94Cu;
    // 0x1fa94c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA94Cu;
    {
        const bool branch_taken_0x1fa94c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA94Cu;
        // 0x1fa950: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa94c) {
            ctx->pc = 0x1FA95Cu;
            goto label_1fa95c;
        }
    }
    ctx->pc = 0x1FA954u;
    // 0x1fa954: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA954u;
    {
        const bool branch_taken_0x1fa954 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA954u;
        // 0x1fa958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa954) {
            ctx->pc = 0x1FA964u;
            goto label_1fa964;
        }
    }
    ctx->pc = 0x1FA95Cu;
label_1fa95c:
    // 0x1fa95c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fa95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa964:
    // 0x1fa964: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA964u;
    {
        const bool branch_taken_0x1fa964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA964u;
        // 0x1fa968: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa964) {
            ctx->pc = 0x1FA984u;
            goto label_1fa984;
        }
    }
    ctx->pc = 0x1FA96Cu;
    // 0x1fa96c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA96Cu;
    {
        const bool branch_taken_0x1fa96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA96Cu;
        // 0x1fa970: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa96c) {
            ctx->pc = 0x1FA994u;
            goto label_1fa994;
        }
    }
    ctx->pc = 0x1FA974u;
    // 0x1fa974: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA974u;
    SET_GPR_U32(ctx, 31, 0x1FA97Cu);
    ctx->pc = 0x1FA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA974u;
    // 0x1fa978: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA974u, 0x1FA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA97Cu;
label_1fa97c:
    // 0x1fa97c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA97Cu;
    {
        const bool branch_taken_0x1fa97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA97Cu;
        // 0x1fa980: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa97c) {
            ctx->pc = 0x1FA994u;
            goto label_1fa994;
        }
    }
    ctx->pc = 0x1FA984u;
label_1fa984:
    // 0x1fa984: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA984u;
    {
        const bool branch_taken_0x1fa984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA984u;
        // 0x1fa988: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa984) {
            ctx->pc = 0x1FA998u;
            goto label_1fa998;
        }
    }
    ctx->pc = 0x1FA98Cu;
    // 0x1fa98c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA98Cu;
    SET_GPR_U32(ctx, 31, 0x1FA994u);
    ctx->pc = 0x1FA990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA98Cu;
    // 0x1fa990: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA98Cu, 0x1FA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA994u;
label_1fa994:
    // 0x1fa994: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1fa994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1fa998:
    // 0x1fa998: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA998u;
    {
        const bool branch_taken_0x1fa998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA998u;
        // 0x1fa99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa998) {
            ctx->pc = 0x1FA9C8u;
            goto label_1fa9c8;
        }
    }
    ctx->pc = 0x1FA9A0u;
    // 0x1fa9a0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fa9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fa9a4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FA9A4u;
    SET_GPR_U32(ctx, 31, 0x1FA9ACu);
    ctx->pc = 0x1FA9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA9A4u;
    // 0x1fa9a8: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FA9A4u, 0x1FA9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA9ACu;
label_1fa9ac:
    // 0x1fa9ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA9ACu;
    {
        const bool branch_taken_0x1fa9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9ACu;
        // 0x1fa9b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa9ac) {
            ctx->pc = 0x1FA9CCu;
            goto label_1fa9cc;
        }
    }
    ctx->pc = 0x1FA9B4u;
    // 0x1fa9b4: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fa9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fa9b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa9bc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FA9BCu;
    SET_GPR_U32(ctx, 31, 0x1FA9C4u);
    ctx->pc = 0x1FA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA9BCu;
    // 0x1fa9c0: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FA9BCu, 0x1FA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA9C4u;
label_1fa9c4:
    // 0x1fa9c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa9c8:
    // 0x1fa9c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fa9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fa9cc:
    // 0x1fa9cc: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1fa9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1fa9d0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1fa9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1fa9d4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1fa9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fa9d8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1fa9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fa9dc: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1fa9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fa9e0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1fa9e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fa9e4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1fa9e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fa9e8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1fa9e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fa9ec: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1fa9ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fa9f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fa9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fa9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9F4u;
        // 0x1fa9f8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA9FCu;
    // 0x1fa9fc: 0x0  nop
    ctx->pc = 0x1fa9fcu;
    // NOP
}
