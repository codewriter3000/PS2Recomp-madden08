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

// Function: sub_00438120
// Address: 0x438120 - 0x4384d8
void sub_00438120_0x438120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00438120_0x438120");
#endif

    switch (ctx->pc) {
        case 0x438160u: goto label_438160;
        case 0x438190u: goto label_438190;
        case 0x4381b4u: goto label_4381b4;
        case 0x4381c4u: goto label_4381c4;
        case 0x4381d8u: goto label_4381d8;
        case 0x438208u: goto label_438208;
        case 0x43822cu: goto label_43822c;
        case 0x43823cu: goto label_43823c;
        case 0x438278u: goto label_438278;
        case 0x438298u: goto label_438298;
        case 0x4382a8u: goto label_4382a8;
        case 0x4382c8u: goto label_4382c8;
        case 0x4382f0u: goto label_4382f0;
        case 0x438314u: goto label_438314;
        case 0x438334u: goto label_438334;
        case 0x438350u: goto label_438350;
        case 0x4383a0u: goto label_4383a0;
        case 0x4383b8u: goto label_4383b8;
        case 0x4383d8u: goto label_4383d8;
        case 0x438408u: goto label_438408;
        case 0x43842cu: goto label_43842c;
        case 0x438458u: goto label_438458;
        case 0x43847cu: goto label_43847c;
        case 0x438494u: goto label_438494;
        case 0x4384a4u: goto label_4384a4;
        default: break;
    }

    ctx->pc = 0x438120u;

    // 0x438120: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x438120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x438124: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x438124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x438128: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x438128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x43812c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43812cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438130: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x438130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x438134: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x438134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x438138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x438138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43813c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x43813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x438140: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x438140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x438144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438148: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x438148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x43814c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x43814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x438150: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x438150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x438154: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x438154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x438158: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x438158u;
    SET_GPR_U32(ctx, 31, 0x438160u);
    ctx->pc = 0x43815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438158u;
    // 0x43815c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x438158u, 0x438160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438160u;
label_438160:
    // 0x438160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438164: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x438164u;
    {
        const bool branch_taken_0x438164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438164u;
        // 0x438168: 0x97a30010  lhu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438164) {
            ctx->pc = 0x438198u;
            goto label_438198;
        }
    }
    ctx->pc = 0x43816Cu;
    // 0x43816c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x43816cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x438170: 0x3c090778  lui         $t1, 0x778
    ctx->pc = 0x438170u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1912 << 16));
    // 0x438174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x438174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438178: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x438178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x43817c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43817cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438180: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x438180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438184: 0x35290030  ori         $t1, $t1, 0x30
    ctx->pc = 0x438184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)48);
    // 0x438188: 0xc18da08  jal         func_636820
    ctx->pc = 0x438188u;
    SET_GPR_U32(ctx, 31, 0x438190u);
    ctx->pc = 0x43818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438188u;
    // 0x43818c: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x438188u, 0x438190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438190u;
label_438190:
    // 0x438190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438194: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x438194u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_438198:
    // 0x438198: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x438198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x43819c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43819Cu;
    {
        const bool branch_taken_0x43819c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x43819c) {
            ctx->pc = 0x4381C4u;
            goto label_4381c4;
        }
    }
    ctx->pc = 0x4381A4u;
    // 0x4381a4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4381A4u;
    {
        const bool branch_taken_0x4381a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4381a4) {
            ctx->pc = 0x4381BCu;
            goto label_4381bc;
        }
    }
    ctx->pc = 0x4381ACu;
    // 0x4381ac: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x4381ACu;
    SET_GPR_U32(ctx, 31, 0x4381B4u);
    ctx->pc = 0x4381B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4381ACu;
    // 0x4381b0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x4381ACu, 0x4381B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4381B4u;
label_4381b4:
    // 0x4381b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4381B4u;
    {
        const bool branch_taken_0x4381b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4381B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4381B4u;
        // 0x4381b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4381b4) {
            ctx->pc = 0x4381C4u;
            goto label_4381c4;
        }
    }
    ctx->pc = 0x4381BCu;
label_4381bc:
    // 0x4381bc: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x4381BCu;
    SET_GPR_U32(ctx, 31, 0x4381C4u);
    ctx->pc = 0x4381C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4381BCu;
    // 0x4381c0: 0x97a40010  lhu         $a0, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x4381BCu, 0x4381C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4381C4u;
label_4381c4:
    // 0x4381c4: 0x160000b8  bnez        $s0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x4381C4u;
    {
        const bool branch_taken_0x4381c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4381C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4381C4u;
        // 0x4381c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4381c4) {
            ctx->pc = 0x4384A8u;
            goto label_4384a8;
        }
    }
    ctx->pc = 0x4381CCu;
    // 0x4381cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4381ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4381d0: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x4381D0u;
    SET_GPR_U32(ctx, 31, 0x4381D8u);
    ctx->pc = 0x4381D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4381D0u;
    // 0x4381d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x4381D0u, 0x4381D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4381D8u;
label_4381d8:
    // 0x4381d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4381d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4381dc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4381DCu;
    {
        const bool branch_taken_0x4381dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4381E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4381DCu;
        // 0x4381e0: 0x97a30010  lhu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4381dc) {
            ctx->pc = 0x438210u;
            goto label_438210;
        }
    }
    ctx->pc = 0x4381E4u;
    // 0x4381e4: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x4381e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4381e8: 0x3c090738  lui         $t1, 0x738
    ctx->pc = 0x4381e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1848 << 16));
    // 0x4381ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4381ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4381f0: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x4381f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x4381f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4381f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4381f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4381f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4381fc: 0x35290030  ori         $t1, $t1, 0x30
    ctx->pc = 0x4381fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)48);
    // 0x438200: 0xc18da08  jal         func_636820
    ctx->pc = 0x438200u;
    SET_GPR_U32(ctx, 31, 0x438208u);
    ctx->pc = 0x438204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438200u;
    // 0x438204: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x438200u, 0x438208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438208u;
label_438208:
    // 0x438208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43820c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x43820cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_438210:
    // 0x438210: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x438210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x438214: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438214u;
    {
        const bool branch_taken_0x438214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x438214) {
            ctx->pc = 0x43823Cu;
            goto label_43823c;
        }
    }
    ctx->pc = 0x43821Cu;
    // 0x43821c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43821Cu;
    {
        const bool branch_taken_0x43821c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x43821c) {
            ctx->pc = 0x438234u;
            goto label_438234;
        }
    }
    ctx->pc = 0x438224u;
    // 0x438224: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438224u;
    SET_GPR_U32(ctx, 31, 0x43822Cu);
    ctx->pc = 0x438228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438224u;
    // 0x438228: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438224u, 0x43822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43822Cu;
label_43822c:
    // 0x43822c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43822Cu;
    {
        const bool branch_taken_0x43822c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x438230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43822Cu;
        // 0x438230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43822c) {
            ctx->pc = 0x43823Cu;
            goto label_43823c;
        }
    }
    ctx->pc = 0x438234u;
label_438234:
    // 0x438234: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438234u;
    SET_GPR_U32(ctx, 31, 0x43823Cu);
    ctx->pc = 0x438238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438234u;
    // 0x438238: 0x97a40010  lhu         $a0, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438234u, 0x43823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43823Cu;
label_43823c:
    // 0x43823c: 0x1600009a  bnez        $s0, . + 4 + (0x9A << 2)
    ctx->pc = 0x43823Cu;
    {
        const bool branch_taken_0x43823c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43823Cu;
        // 0x438240: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43823c) {
            ctx->pc = 0x4384A8u;
            goto label_4384a8;
        }
    }
    ctx->pc = 0x438244u;
    // 0x438244: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x438244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x438248: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43824c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43824cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x438250: 0x24a5afb8  addiu       $a1, $a1, -0x5048
    ctx->pc = 0x438250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946744));
    // 0x438254: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x438254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x438258: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x438258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43825c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x43825cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438260: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x438260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x438264: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x438264u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x438268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43826c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x43826cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x438270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438270u;
    SET_GPR_U32(ctx, 31, 0x438278u);
    ctx->pc = 0x438274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438270u;
    // 0x438274: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438270u, 0x438278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438278u;
label_438278:
    // 0x438278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43827c: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x43827Cu;
    {
        const bool branch_taken_0x43827c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43827Cu;
        // 0x438280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43827c) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x438284u;
    // 0x438284: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x438284u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x438288: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x438288u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x43828c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x43828cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x438290: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x438290u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x438294: 0x0  nop
    ctx->pc = 0x438294u;
    // NOP
label_438298:
    // 0x438298: 0x26e5b020  addiu       $a1, $s7, -0x4FE0
    ctx->pc = 0x438298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946848));
    // 0x43829c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43829cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4382A0u;
    SET_GPR_U32(ctx, 31, 0x4382A8u);
    ctx->pc = 0x4382A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4382A0u;
    // 0x4382a4: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4382A0u, 0x4382A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4382A8u;
label_4382a8:
    // 0x4382a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4382a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382ac: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4382ACu;
    {
        const bool branch_taken_0x4382ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4382B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4382ACu;
        // 0x4382b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4382ac) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x4382B4u;
    // 0x4382b4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4382b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4382b8: 0xafb6001c  sw          $s6, 0x1C($sp)
    ctx->pc = 0x4382b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 22));
    // 0x4382bc: 0x26a5b040  addiu       $a1, $s5, -0x4FC0
    ctx->pc = 0x4382bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946880));
    // 0x4382c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4382C0u;
    SET_GPR_U32(ctx, 31, 0x4382C8u);
    ctx->pc = 0x4382C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4382C0u;
    // 0x4382c4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4382C0u, 0x4382C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4382C8u;
label_4382c8:
    // 0x4382c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4382c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382cc: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4382CCu;
    {
        const bool branch_taken_0x4382cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4382D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4382CCu;
        // 0x4382d0: 0x27b1001c  addiu       $s1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4382cc) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x4382D4u;
    // 0x4382d4: 0x2693b078  addiu       $s3, $s4, -0x4F88
    ctx->pc = 0x4382d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946936));
    // 0x4382d8: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x4382d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4382dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4382dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4382e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4382e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4382E8u;
    SET_GPR_U32(ctx, 31, 0x4382F0u);
    ctx->pc = 0x4382ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4382E8u;
    // 0x4382ec: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4382E8u, 0x4382F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4382F0u;
label_4382f0:
    // 0x4382f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4382f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4382f4: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4382F4u;
    {
        const bool branch_taken_0x4382f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4382F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4382F4u;
        // 0x4382f8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4382f4) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x4382FCu;
    // 0x4382fc: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x4382fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x438300: 0x2452b0c0  addiu       $s2, $v0, -0x4F40
    ctx->pc = 0x438300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947008));
    // 0x438304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438308: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43830c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43830Cu;
    SET_GPR_U32(ctx, 31, 0x438314u);
    ctx->pc = 0x438310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43830Cu;
    // 0x438310: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43830Cu, 0x438314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438314u;
label_438314:
    // 0x438314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438318: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x438318u;
    {
        const bool branch_taken_0x438318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438318u;
        // 0x43831c: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438318) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x438320u;
    // 0x438320: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x438320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438324: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x438324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43832c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43832Cu;
    SET_GPR_U32(ctx, 31, 0x438334u);
    ctx->pc = 0x438330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43832Cu;
    // 0x438330: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43832Cu, 0x438334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438334u;
label_438334:
    // 0x438334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438338: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438338u;
    {
        const bool branch_taken_0x438338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438338u;
        // 0x43833c: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438338) {
            ctx->pc = 0x43835Cu;
            goto label_43835c;
        }
    }
    ctx->pc = 0x438340u;
    // 0x438340: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438348u;
    SET_GPR_U32(ctx, 31, 0x438350u);
    ctx->pc = 0x43834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438348u;
    // 0x43834c: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438348u, 0x438350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438350u;
label_438350:
    // 0x438350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438354: 0x1200ffd0  beqz        $s0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x438354u;
    {
        const bool branch_taken_0x438354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x438358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438354u;
        // 0x438358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438354) {
            ctx->pc = 0x438298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_438298;
        }
    }
    ctx->pc = 0x43835Cu;
label_43835c:
    // 0x43835c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43835Cu;
    {
        const bool branch_taken_0x43835c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x438360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43835Cu;
        // 0x438360: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43835c) {
            ctx->pc = 0x438380u;
            goto label_438380;
        }
    }
    ctx->pc = 0x438364u;
    // 0x438364: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438368: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438368u;
    {
        const bool branch_taken_0x438368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x43836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438368u;
        // 0x43836c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438368) {
            ctx->pc = 0x438380u;
            goto label_438380;
        }
    }
    ctx->pc = 0x438370u;
    // 0x438370: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438370u;
    {
        const bool branch_taken_0x438370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x438374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438370u;
        // 0x438374: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438370) {
            ctx->pc = 0x438380u;
            goto label_438380;
        }
    }
    ctx->pc = 0x438378u;
    // 0x438378: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438378u;
    {
        const bool branch_taken_0x438378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x43837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438378u;
        // 0x43837c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438378) {
            ctx->pc = 0x438388u;
            goto label_438388;
        }
    }
    ctx->pc = 0x438380u;
label_438380:
    // 0x438380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x438380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x438384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438388:
    // 0x438388: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x438388u;
    {
        const bool branch_taken_0x438388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438388u;
        // 0x43838c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438388) {
            ctx->pc = 0x4383A8u;
            goto label_4383a8;
        }
    }
    ctx->pc = 0x438390u;
    // 0x438390: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438390u;
    {
        const bool branch_taken_0x438390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x438394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438390u;
        // 0x438394: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438390) {
            ctx->pc = 0x4383B8u;
            goto label_4383b8;
        }
    }
    ctx->pc = 0x438398u;
    // 0x438398: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x438398u;
    SET_GPR_U32(ctx, 31, 0x4383A0u);
    ctx->pc = 0x43839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438398u;
    // 0x43839c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x438398u, 0x4383A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4383A0u;
label_4383a0:
    // 0x4383a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4383A0u;
    {
        const bool branch_taken_0x4383a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4383A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4383A0u;
        // 0x4383a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4383a0) {
            ctx->pc = 0x4383B8u;
            goto label_4383b8;
        }
    }
    ctx->pc = 0x4383A8u;
label_4383a8:
    // 0x4383a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4383A8u;
    {
        const bool branch_taken_0x4383a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4383a8) {
            ctx->pc = 0x4383B8u;
            goto label_4383b8;
        }
    }
    ctx->pc = 0x4383B0u;
    // 0x4383b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4383B0u;
    SET_GPR_U32(ctx, 31, 0x4383B8u);
    ctx->pc = 0x4383B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4383B0u;
    // 0x4383b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4383B0u, 0x4383B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4383B8u;
label_4383b8:
    // 0x4383b8: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4383B8u;
    {
        const bool branch_taken_0x4383b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4383BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4383B8u;
        // 0x4383bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4383b8) {
            ctx->pc = 0x4384A8u;
            goto label_4384a8;
        }
    }
    ctx->pc = 0x4383C0u;
    // 0x4383c0: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x4383c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4383c4: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x4383c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x4383c8: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x4383c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x4383cc: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x4383ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x4383d0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4383D0u;
    SET_GPR_U32(ctx, 31, 0x4383D8u);
    ctx->pc = 0x4383D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4383D0u;
    // 0x4383d4: 0xafb1002c  sw          $s1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4383D0u, 0x4383D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4383D8u;
label_4383d8:
    // 0x4383d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4383d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4383dc: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4383DCu;
    {
        const bool branch_taken_0x4383dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4383E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4383DCu;
        // 0x4383e0: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4383dc) {
            ctx->pc = 0x43849Cu;
            goto label_43849c;
        }
    }
    ctx->pc = 0x4383E4u;
    // 0x4383e4: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x4383e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x4383e8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4383E8u;
    {
        const bool branch_taken_0x4383e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4383ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4383E8u;
        // 0x4383ec: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4383e8) {
            ctx->pc = 0x438480u;
            goto label_438480;
        }
    }
    ctx->pc = 0x4383F0u;
    // 0x4383f0: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x4383f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x4383f4: 0x24a5b0f8  addiu       $a1, $a1, -0x4F08
    ctx->pc = 0x4383f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947064));
    // 0x4383f8: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x4383f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x4383fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4383fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438400u;
    SET_GPR_U32(ctx, 31, 0x438408u);
    ctx->pc = 0x438404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438400u;
    // 0x438404: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438400u, 0x438408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438408u;
label_438408:
    // 0x438408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43840c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x43840Cu;
    {
        const bool branch_taken_0x43840c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43840Cu;
        // 0x438410: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43840c) {
            ctx->pc = 0x43849Cu;
            goto label_43849c;
        }
    }
    ctx->pc = 0x438414u;
    // 0x438414: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438418: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x438418u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43841c: 0x24a5b120  addiu       $a1, $a1, -0x4EE0
    ctx->pc = 0x43841cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947104));
    // 0x438420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438424u;
    SET_GPR_U32(ctx, 31, 0x43842Cu);
    ctx->pc = 0x438428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438424u;
    // 0x438428: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438424u, 0x43842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43842Cu;
label_43842c:
    // 0x43842c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43842cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438430: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x438430u;
    {
        const bool branch_taken_0x438430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438430u;
        // 0x438434: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438430) {
            ctx->pc = 0x43849Cu;
            goto label_43849c;
        }
    }
    ctx->pc = 0x438438u;
    // 0x438438: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x438438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43843c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x43843cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x438440: 0x2451b158  addiu       $s1, $v0, -0x4EA8
    ctx->pc = 0x438440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947160));
    // 0x438444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438448: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x438448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43844c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x43844cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x438450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438450u;
    SET_GPR_U32(ctx, 31, 0x438458u);
    ctx->pc = 0x438454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438450u;
    // 0x438454: 0x240803fa  addiu       $t0, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438450u, 0x438458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438458u;
label_438458:
    // 0x438458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43845c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x43845Cu;
    {
        const bool branch_taken_0x43845c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43845Cu;
        // 0x438460: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43845c) {
            ctx->pc = 0x43849Cu;
            goto label_43849c;
        }
    }
    ctx->pc = 0x438464u;
    // 0x438464: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x438464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x438468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x438468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43846c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43846cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438470: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x438470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x438474: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438474u;
    SET_GPR_U32(ctx, 31, 0x43847Cu);
    ctx->pc = 0x438478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438474u;
    // 0x438478: 0x240803fb  addiu       $t0, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438474u, 0x43847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43847Cu;
label_43847c:
    // 0x43847c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43847cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438480:
    // 0x438480: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x438480u;
    {
        const bool branch_taken_0x438480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438480u;
        // 0x438484: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438480) {
            ctx->pc = 0x43849Cu;
            goto label_43849c;
        }
    }
    ctx->pc = 0x438488u;
    // 0x438488: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x438488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x43848c: 0xc19ea34  jal         func_67A8D0
    ctx->pc = 0x43848Cu;
    SET_GPR_U32(ctx, 31, 0x438494u);
    ctx->pc = 0x438490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43848Cu;
    // 0x438490: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8D0u, 0x43848Cu, 0x438494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438494u;
label_438494:
    // 0x438494: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x438494u;
    {
        const bool branch_taken_0x438494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x438498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438494u;
        // 0x438498: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438494) {
            ctx->pc = 0x4384A8u;
            goto label_4384a8;
        }
    }
    ctx->pc = 0x43849Cu;
label_43849c:
    // 0x43849c: 0xc19ea34  jal         func_67A8D0
    ctx->pc = 0x43849Cu;
    SET_GPR_U32(ctx, 31, 0x4384A4u);
    ctx->pc = 0x4384A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43849Cu;
    // 0x4384a0: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8D0u, 0x43849Cu, 0x4384A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4384A4u;
label_4384a4:
    // 0x4384a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4384a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4384a8:
    // 0x4384a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4384a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4384ac: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4384acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4384b0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4384b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4384b4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4384b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4384b8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4384b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4384bc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4384bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4384c0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4384c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4384c4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4384c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4384c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4384c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4384cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4384CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4384D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4384CCu;
        // 0x4384d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4384CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4384D4u;
    // 0x4384d4: 0x0  nop
    ctx->pc = 0x4384d4u;
    // NOP
}
