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

// Function: sub_00471440
// Address: 0x471440 - 0x4715a8
void sub_00471440_0x471440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471440_0x471440");
#endif

    switch (ctx->pc) {
        case 0x471474u: goto label_471474;
        case 0x471484u: goto label_471484;
        case 0x471490u: goto label_471490;
        case 0x4714b8u: goto label_4714b8;
        case 0x4714d8u: goto label_4714d8;
        case 0x4714e8u: goto label_4714e8;
        case 0x471520u: goto label_471520;
        case 0x471540u: goto label_471540;
        case 0x471550u: goto label_471550;
        case 0x471570u: goto label_471570;
        default: break;
    }

    ctx->pc = 0x471440u;

    // 0x471440: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x471440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x471444: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x471444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x471448: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x471448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x47144c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x47144cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x471450: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x471450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x471454: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x471454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x471458: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x471458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x47145c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x47145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x471460: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x471460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x471464: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x471464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x471468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47146c: 0xc11c4f2  jal         func_4713C8
    ctx->pc = 0x47146Cu;
    SET_GPR_U32(ctx, 31, 0x471474u);
    ctx->pc = 0x4713C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4713C8u, 0x47146Cu, 0x471474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471474u;
label_471474:
    // 0x471474: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x471474u;
    {
        const bool branch_taken_0x471474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471474u;
        // 0x471478: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471474) {
            ctx->pc = 0x471568u;
            goto label_471568;
        }
    }
    ctx->pc = 0x47147Cu;
    // 0x47147c: 0xc11c358  jal         func_470D60
    ctx->pc = 0x47147Cu;
    SET_GPR_U32(ctx, 31, 0x471484u);
    ctx->pc = 0x471480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47147Cu;
    // 0x471480: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x47147Cu, 0x471484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471484u;
label_471484:
    // 0x471484: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x471484u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471488: 0xc11c358  jal         func_470D60
    ctx->pc = 0x471488u;
    SET_GPR_U32(ctx, 31, 0x471490u);
    ctx->pc = 0x47148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471488u;
    // 0x47148c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x471488u, 0x471490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471490u;
label_471490:
    // 0x471490: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x471490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x471494: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x471494u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471498: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x471498u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47149c: 0x24633600  addiu       $v1, $v1, 0x3600
    ctx->pc = 0x47149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x4714a0: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x4714a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x853618u));
    // 0x4714a4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4714A4u;
    {
        const bool branch_taken_0x4714a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4714A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4714A4u;
        // 0x4714a8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4714a4) {
            ctx->pc = 0x471500u;
            goto label_471500;
        }
    }
    ctx->pc = 0x4714ACu;
    // 0x4714ac: 0x2677001c  addiu       $s7, $s3, 0x1C
    ctx->pc = 0x4714acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x4714b0: 0x26760020  addiu       $s6, $s3, 0x20
    ctx->pc = 0x4714b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x4714b4: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x4714b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_4714b8:
    // 0x4714b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4714b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4714bc: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x4714bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x4714c0: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x4714c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x4714c4: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x4714c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4714c8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4714c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4714cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4714ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4714d0: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x4714D0u;
    SET_GPR_U32(ctx, 31, 0x4714D8u);
    ctx->pc = 0x4714D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4714D0u;
    // 0x4714d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x4714D0u, 0x4714D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4714D8u;
label_4714d8:
    // 0x4714d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4714d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4714dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4714dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4714e0: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x4714E0u;
    SET_GPR_U32(ctx, 31, 0x4714E8u);
    ctx->pc = 0x4714E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4714E0u;
    // 0x4714e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x4714E0u, 0x4714E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4714E8u;
label_4714e8:
    // 0x4714e8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x4714e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4714ec: 0x92620018  lbu         $v0, 0x18($s3)
    ctx->pc = 0x4714ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4714f0: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x4714f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4714f4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4714f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4714f8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4714F8u;
    {
        const bool branch_taken_0x4714f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4714FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4714F8u;
        // 0x4714fc: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4714f8) {
            ctx->pc = 0x4714B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4714b8;
        }
    }
    ctx->pc = 0x471500u;
label_471500:
    // 0x471500: 0x27c33600  addiu       $v1, $fp, 0x3600
    ctx->pc = 0x471500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 13824));
    // 0x471504: 0x9062004c  lbu         $v0, 0x4C($v1)
    ctx->pc = 0x471504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x471508: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x471508u;
    {
        const bool branch_taken_0x471508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471508u;
        // 0x47150c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471508) {
            ctx->pc = 0x471568u;
            goto label_471568;
        }
    }
    ctx->pc = 0x471510u;
    // 0x471510: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x471510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471514: 0x26770050  addiu       $s7, $s3, 0x50
    ctx->pc = 0x471514u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x471518: 0x26760054  addiu       $s6, $s3, 0x54
    ctx->pc = 0x471518u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    // 0x47151c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x47151cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_471520:
    // 0x471520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x471520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471524: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x471524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x471528: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x471528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x47152c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x47152cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x471530: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x471530u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x471534: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x471534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471538: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x471538u;
    SET_GPR_U32(ctx, 31, 0x471540u);
    ctx->pc = 0x47153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471538u;
    // 0x47153c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x471538u, 0x471540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471540u;
label_471540:
    // 0x471540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x471540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471544: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x471544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471548: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x471548u;
    SET_GPR_U32(ctx, 31, 0x471550u);
    ctx->pc = 0x47154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471548u;
    // 0x47154c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x471548u, 0x471550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471550u;
label_471550:
    // 0x471550: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x471550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x471554: 0x9262004c  lbu         $v0, 0x4C($s3)
    ctx->pc = 0x471554u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x471558: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x471558u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47155c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x47155cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x471560: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x471560u;
    {
        const bool branch_taken_0x471560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x471564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471560u;
        // 0x471564: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471560) {
            ctx->pc = 0x471520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_471520;
        }
    }
    ctx->pc = 0x471568u;
label_471568:
    // 0x471568: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x471568u;
    SET_GPR_U32(ctx, 31, 0x471570u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x471568u, 0x471570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471570u;
label_471570:
    // 0x471570: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x471570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x471574: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x471574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x471578: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x471578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47157c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x47157cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x471580: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x471580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x471584: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x471584u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x471588: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x471588u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47158c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x47158cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471590: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x471590u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471598: 0x3e00008  jr          $ra
    ctx->pc = 0x471598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471598u;
        // 0x47159c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4715A0u;
    // 0x4715a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4715a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4715a4: 0x0  nop
    ctx->pc = 0x4715a4u;
    // NOP
}
