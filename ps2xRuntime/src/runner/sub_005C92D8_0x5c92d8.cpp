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

// Function: sub_005C92D8
// Address: 0x5c92d8 - 0x5c95b0
void sub_005C92D8_0x5c92d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C92D8_0x5c92d8");
#endif

    switch (ctx->pc) {
        case 0x5c9368u: goto label_5c9368;
        case 0x5c9378u: goto label_5c9378;
        case 0x5c9380u: goto label_5c9380;
        case 0x5c938cu: goto label_5c938c;
        case 0x5c9398u: goto label_5c9398;
        case 0x5c93acu: goto label_5c93ac;
        case 0x5c93c4u: goto label_5c93c4;
        case 0x5c93d4u: goto label_5c93d4;
        case 0x5c93ecu: goto label_5c93ec;
        case 0x5c93fcu: goto label_5c93fc;
        case 0x5c9410u: goto label_5c9410;
        case 0x5c9428u: goto label_5c9428;
        case 0x5c9438u: goto label_5c9438;
        case 0x5c9450u: goto label_5c9450;
        case 0x5c945cu: goto label_5c945c;
        case 0x5c9490u: goto label_5c9490;
        case 0x5c94acu: goto label_5c94ac;
        case 0x5c94f8u: goto label_5c94f8;
        case 0x5c9504u: goto label_5c9504;
        case 0x5c9514u: goto label_5c9514;
        case 0x5c9560u: goto label_5c9560;
        case 0x5c956cu: goto label_5c956c;
        case 0x5c9584u: goto label_5c9584;
        default: break;
    }

    ctx->pc = 0x5c92d8u;

    // 0x5c92d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5c92d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5c92dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c92e0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5c92e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5c92e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5c92e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5c92e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5c92e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5c92ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5c92ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5c92f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5c92f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5c92f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5c92f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5c92f8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5c92f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5c92fc: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C92FCu;
    {
        const bool branch_taken_0x5c92fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C9300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C92FCu;
        // 0x5c9300: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c92fc) {
            ctx->pc = 0x5C9338u;
            goto label_5c9338;
        }
    }
    ctx->pc = 0x5C9304u;
    // 0x5c9304: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x5c9304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c9308: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C9308u;
    {
        const bool branch_taken_0x5c9308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9308) {
            ctx->pc = 0x5C930Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9308u;
            // 0x5c930c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9320u;
            goto label_5c9320;
        }
    }
    ctx->pc = 0x5C9310u;
    // 0x5c9310: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C9310u;
    {
        const bool branch_taken_0x5c9310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9310u;
        // 0x5c9314: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9310) {
            ctx->pc = 0x5C9344u;
            goto label_5c9344;
        }
    }
    ctx->pc = 0x5C9318u;
    // 0x5c9318: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x5C9318u;
    {
        const bool branch_taken_0x5c9318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9318u;
        // 0x5c931c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9318) {
            ctx->pc = 0x5C958Cu;
            goto label_5c958c;
        }
    }
    ctx->pc = 0x5C9320u;
label_5c9320:
    // 0x5c9320: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C9320u;
    {
        const bool branch_taken_0x5c9320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C9324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9320u;
        // 0x5c9324: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9320) {
            ctx->pc = 0x5C934Cu;
            goto label_5c934c;
        }
    }
    ctx->pc = 0x5C9328u;
    // 0x5c9328: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C9328u;
    {
        const bool branch_taken_0x5c9328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9328u;
        // 0x5c932c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9328) {
            ctx->pc = 0x5C9358u;
            goto label_5c9358;
        }
    }
    ctx->pc = 0x5C9330u;
    // 0x5c9330: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x5C9330u;
    {
        const bool branch_taken_0x5c9330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9330u;
        // 0x5c9334: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9330) {
            ctx->pc = 0x5C958Cu;
            goto label_5c958c;
        }
    }
    ctx->pc = 0x5C9338u;
label_5c9338:
    // 0x5c9338: 0x2415000f  addiu       $s5, $zero, 0xF
    ctx->pc = 0x5c9338u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5c933c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C933Cu;
    {
        const bool branch_taken_0x5c933c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C933Cu;
        // 0x5c9340: 0x24140010  addiu       $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c933c) {
            ctx->pc = 0x5C9360u;
            goto label_5c9360;
        }
    }
    ctx->pc = 0x5C9344u;
label_5c9344:
    // 0x5c9344: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C9344u;
    {
        const bool branch_taken_0x5c9344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9344u;
        // 0x5c9348: 0x24150010  addiu       $s5, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9344) {
            ctx->pc = 0x5C935Cu;
            goto label_5c935c;
        }
    }
    ctx->pc = 0x5C934Cu;
label_5c934c:
    // 0x5c934c: 0x24150010  addiu       $s5, $zero, 0x10
    ctx->pc = 0x5c934cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c9350: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C9350u;
    {
        const bool branch_taken_0x5c9350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9350u;
        // 0x5c9354: 0x24140010  addiu       $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9350) {
            ctx->pc = 0x5C9360u;
            goto label_5c9360;
        }
    }
    ctx->pc = 0x5C9358u;
label_5c9358:
    // 0x5c9358: 0x2415000f  addiu       $s5, $zero, 0xF
    ctx->pc = 0x5c9358u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_5c935c:
    // 0x5c935c: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x5c935cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_5c9360:
    // 0x5c9360: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C9360u;
    SET_GPR_U32(ctx, 31, 0x5C9368u);
    ctx->pc = 0x5C9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9360u;
    // 0x5c9364: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C9360u, 0x5C9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9368u;
label_5c9368:
    // 0x5c9368: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x5c9368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c936c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5c936cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c9370: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x5c9370u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x5c9374: 0x0  nop
    ctx->pc = 0x5c9374u;
    // NOP
label_5c9378:
    // 0x5c9378: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9378u;
    SET_GPR_U32(ctx, 31, 0x5C9380u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9378u, 0x5C9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9380u;
label_5c9380:
    // 0x5c9380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9384: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9384u;
    SET_GPR_U32(ctx, 31, 0x5C938Cu);
    ctx->pc = 0x5C9388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9384u;
    // 0x5c9388: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9384u, 0x5C938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C938Cu;
label_5c938c:
    // 0x5c938c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c938cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9390: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9390u;
    SET_GPR_U32(ctx, 31, 0x5C9398u);
    ctx->pc = 0x5C9394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9390u;
    // 0x5c9394: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9390u, 0x5C9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9398u;
label_5c9398:
    // 0x5c9398: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c9398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c939c: 0x1476000b  bne         $v1, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x5C939Cu;
    {
        const bool branch_taken_0x5c939c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x5c939c) {
            ctx->pc = 0x5C93CCu;
            goto label_5c93cc;
        }
    }
    ctx->pc = 0x5C93A4u;
    // 0x5c93a4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C93A4u;
    SET_GPR_U32(ctx, 31, 0x5C93ACu);
    ctx->pc = 0x5C93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C93A4u;
    // 0x5c93a8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C93A4u, 0x5C93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C93ACu;
label_5c93ac:
    // 0x5c93ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c93acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c93b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c93b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c93b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c93b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c93b8: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x5c93b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x5c93bc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C93BCu;
    SET_GPR_U32(ctx, 31, 0x5C93C4u);
    ctx->pc = 0x5C93C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C93BCu;
    // 0x5c93c0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C93BCu, 0x5C93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C93C4u;
label_5c93c4:
    // 0x5c93c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C93C4u;
    {
        const bool branch_taken_0x5c93c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C93C4u;
        // 0x5c93c8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c93c4) {
            ctx->pc = 0x5C93ECu;
            goto label_5c93ec;
        }
    }
    ctx->pc = 0x5C93CCu;
label_5c93cc:
    // 0x5c93cc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C93CCu;
    SET_GPR_U32(ctx, 31, 0x5C93D4u);
    ctx->pc = 0x5C93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C93CCu;
    // 0x5c93d0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C93CCu, 0x5C93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C93D4u;
label_5c93d4:
    // 0x5c93d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c93d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c93d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c93d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c93dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c93dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c93e0: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x5c93e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x5c93e4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C93E4u;
    SET_GPR_U32(ctx, 31, 0x5C93ECu);
    ctx->pc = 0x5C93E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C93E4u;
    // 0x5c93e8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C93E4u, 0x5C93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C93ECu;
label_5c93ec:
    // 0x5c93ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c93ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c93f0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5c93f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5c93f4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C93F4u;
    SET_GPR_U32(ctx, 31, 0x5C93FCu);
    ctx->pc = 0x5C93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C93F4u;
    // 0x5c93f8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C93F4u, 0x5C93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C93FCu;
label_5c93fc:
    // 0x5c93fc: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c93fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c9400: 0x1476000b  bne         $v1, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x5C9400u;
    {
        const bool branch_taken_0x5c9400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x5c9400) {
            ctx->pc = 0x5C9430u;
            goto label_5c9430;
        }
    }
    ctx->pc = 0x5C9408u;
    // 0x5c9408: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9408u;
    SET_GPR_U32(ctx, 31, 0x5C9410u);
    ctx->pc = 0x5C940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9408u;
    // 0x5c940c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9408u, 0x5C9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9410u;
label_5c9410:
    // 0x5c9410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c9410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c9418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c941c: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x5c941cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x5c9420: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C9420u;
    SET_GPR_U32(ctx, 31, 0x5C9428u);
    ctx->pc = 0x5C9424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9420u;
    // 0x5c9424: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C9420u, 0x5C9428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9428u;
label_5c9428:
    // 0x5c9428: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C9428u;
    {
        const bool branch_taken_0x5c9428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9428u;
        // 0x5c942c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9428) {
            ctx->pc = 0x5C9450u;
            goto label_5c9450;
        }
    }
    ctx->pc = 0x5C9430u;
label_5c9430:
    // 0x5c9430: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9430u;
    SET_GPR_U32(ctx, 31, 0x5C9438u);
    ctx->pc = 0x5C9434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9430u;
    // 0x5c9434: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9430u, 0x5C9438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9438u;
label_5c9438:
    // 0x5c9438: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c9438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c943c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c9440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9444: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x5c9444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x5c9448: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C9448u;
    SET_GPR_U32(ctx, 31, 0x5C9450u);
    ctx->pc = 0x5C944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9448u;
    // 0x5c944c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C9448u, 0x5C9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9450u;
label_5c9450:
    // 0x5c9450: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c9450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9454: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C9454u;
    SET_GPR_U32(ctx, 31, 0x5C945Cu);
    ctx->pc = 0x5C9458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9454u;
    // 0x5c9458: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C9454u, 0x5C945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C945Cu;
label_5c945c:
    // 0x5c945c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c945cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c9460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c9460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9464: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c9464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c9468: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c9468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c946c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5c946cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5c9470: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c9470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9474: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5c9474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5c9478: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5c9478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c947c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5c947cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9480: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5c9480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9484: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5c9484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9488: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C9488u;
    SET_GPR_U32(ctx, 31, 0x5C9490u);
    ctx->pc = 0x5C948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9488u;
    // 0x5c948c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C9488u, 0x5C9490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9490u;
label_5c9490:
    // 0x5c9490: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c9490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c9494: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x5c9494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x5c9498: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c9498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c949c: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x5C949Cu;
    {
        const bool branch_taken_0x5c949c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c949c) {
            ctx->pc = 0x5C94A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C949Cu;
            // 0x5c94a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9570u;
            goto label_5c9570;
        }
    }
    ctx->pc = 0x5C94A4u;
    // 0x5c94a4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C94A4u;
    SET_GPR_U32(ctx, 31, 0x5C94ACu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C94A4u, 0x5C94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C94ACu;
label_5c94ac:
    // 0x5c94ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c94acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c94b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c94b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c94b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c94b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c94b8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c94b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c94bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c94bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c94c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c94c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c94c4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5c94c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c94c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c94c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c94cc: 0x0  nop
    ctx->pc = 0x5c94ccu;
    // NOP
    // 0x5c94d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C94D0u;
    {
        const bool branch_taken_0x5c94d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C94D0u;
        // 0x5c94d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c94d0) {
            ctx->pc = 0x5C94DCu;
            goto label_5c94dc;
        }
    }
    ctx->pc = 0x5C94D8u;
    // 0x5c94d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c94d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c94dc:
    // 0x5c94dc: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C94DCu;
    {
        const bool branch_taken_0x5c94dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c94dc) {
            ctx->pc = 0x5C950Cu;
            goto label_5c950c;
        }
    }
    ctx->pc = 0x5C94E4u;
    // 0x5c94e4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c94e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c94e8: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c94e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c94ec: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c94ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c94f0: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C94F0u;
    SET_GPR_U32(ctx, 31, 0x5C94F8u);
    ctx->pc = 0x5C94F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C94F0u;
    // 0x5c94f4: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C94F0u, 0x5C94F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C94F8u;
label_5c94f8:
    // 0x5c94f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5c94f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c94fc: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C94FCu;
    SET_GPR_U32(ctx, 31, 0x5C9504u);
    ctx->pc = 0x5C9500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C94FCu;
    // 0x5c9500: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C94FCu, 0x5C9504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9504u;
label_5c9504:
    // 0x5c9504: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5C9504u;
    {
        const bool branch_taken_0x5c9504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9504u;
        // 0x5c9508: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9504) {
            ctx->pc = 0x5C9570u;
            goto label_5c9570;
        }
    }
    ctx->pc = 0x5C950Cu;
label_5c950c:
    // 0x5c950c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C950Cu;
    SET_GPR_U32(ctx, 31, 0x5C9514u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C950Cu, 0x5C9514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9514u;
label_5c9514:
    // 0x5c9514: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c9514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c9518: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c9518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c951c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c951cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c9520: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5c9520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5c9524: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5c9524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5c9528: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c9528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c952c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5c952cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9530: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5c9530u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c9534: 0x0  nop
    ctx->pc = 0x5c9534u;
    // NOP
    // 0x5c9538: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9538u;
    {
        const bool branch_taken_0x5c9538 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9538u;
        // 0x5c953c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9538) {
            ctx->pc = 0x5C9544u;
            goto label_5c9544;
        }
    }
    ctx->pc = 0x5C9540u;
    // 0x5c9540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c9544:
    // 0x5c9544: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5C9544u;
    {
        const bool branch_taken_0x5c9544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9544) {
            ctx->pc = 0x5C9548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9544u;
            // 0x5c9548: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9570u;
            goto label_5c9570;
        }
    }
    ctx->pc = 0x5C954Cu;
    // 0x5c954c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c954cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9550: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c9550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c9554: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9554u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c9558: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C9558u;
    SET_GPR_U32(ctx, 31, 0x5C9560u);
    ctx->pc = 0x5C955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9558u;
    // 0x5c955c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C9558u, 0x5C9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9560u;
label_5c9560:
    // 0x5c9560: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5c9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9564: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C9564u;
    SET_GPR_U32(ctx, 31, 0x5C956Cu);
    ctx->pc = 0x5C9568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9564u;
    // 0x5c9568: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C9564u, 0x5C956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C956Cu;
label_5c956c:
    // 0x5c956c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5c956cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5c9570:
    // 0x5c9570: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x5c9570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c9574: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x5C9574u;
    {
        const bool branch_taken_0x5c9574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c9574) {
            ctx->pc = 0x5C9378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9378;
        }
    }
    ctx->pc = 0x5C957Cu;
    // 0x5c957c: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C957Cu;
    SET_GPR_U32(ctx, 31, 0x5C9584u);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C957Cu, 0x5C9584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9584u;
label_5c9584:
    // 0x5c9584: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5c9584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c9588: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5c9588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5c958c:
    // 0x5c958c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5c958cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c9590: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5c9590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c9594: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5c9594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c9598: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5c9598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c959c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5c959cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c95a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5c95a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c95a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5C95A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C95A4u;
        // 0x5c95a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C95A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C95ACu;
    // 0x5c95ac: 0x0  nop
    ctx->pc = 0x5c95acu;
    // NOP
}
