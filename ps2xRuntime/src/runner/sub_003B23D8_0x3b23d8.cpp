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

// Function: sub_003B23D8
// Address: 0x3b23d8 - 0x3b2540
void sub_003B23D8_0x3b23d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B23D8_0x3b23d8");
#endif

    switch (ctx->pc) {
        case 0x3b23f8u: goto label_3b23f8;
        case 0x3b2408u: goto label_3b2408;
        case 0x3b2444u: goto label_3b2444;
        case 0x3b2468u: goto label_3b2468;
        case 0x3b2488u: goto label_3b2488;
        case 0x3b24bcu: goto label_3b24bc;
        case 0x3b24ccu: goto label_3b24cc;
        case 0x3b24e8u: goto label_3b24e8;
        case 0x3b2514u: goto label_3b2514;
        case 0x3b2530u: goto label_3b2530;
        default: break;
    }

    ctx->pc = 0x3b23d8u;

    // 0x3b23d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b23d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b23dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b23dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b23e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b23e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b23e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b23e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b23e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b23e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b23ec: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x3b23ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3b23f0: 0xc0ec0a2  jal         func_3B0288
    ctx->pc = 0x3B23F0u;
    SET_GPR_U32(ctx, 31, 0x3B23F8u);
    ctx->pc = 0x3B23F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B23F0u;
    // 0x3b23f4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0288u, 0x3B23F0u, 0x3B23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B23F8u;
label_3b23f8:
    // 0x3b23f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b23f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b23fc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3b23fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3b2400: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2400u;
    SET_GPR_U32(ctx, 31, 0x3B2408u);
    ctx->pc = 0x3B2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2400u;
    // 0x3b2404: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2400u, 0x3B2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2408u;
label_3b2408:
    // 0x3b2408: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3b2408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x3b240c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b240cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b2410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2418: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2418u;
        // 0x3b241c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2420u;
    // 0x3b2420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b242c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b242cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b243c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B243Cu;
    SET_GPR_U32(ctx, 31, 0x3B2444u);
    ctx->pc = 0x3B2440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B243Cu;
    // 0x3b2440: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B243Cu, 0x3B2444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2444u;
label_3b2444:
    // 0x3b2444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b2444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b2448: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3B2448u;
    {
        const bool branch_taken_0x3b2448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2448u;
        // 0x3b244c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2448) {
            ctx->pc = 0x3B2470u;
            goto label_3b2470;
        }
    }
    ctx->pc = 0x3B2450u;
    // 0x3b2450: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2454: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b245c: 0x24a57eb8  addiu       $a1, $a1, 0x7EB8
    ctx->pc = 0x3b245cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32440));
    // 0x3b2460: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2460u;
    SET_GPR_U32(ctx, 31, 0x3B2468u);
    ctx->pc = 0x3B2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2460u;
    // 0x3b2464: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2460u, 0x3B2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2468u;
label_3b2468:
    // 0x3b2468: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3B2468u;
    {
        const bool branch_taken_0x3b2468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2468u;
        // 0x3b246c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2468) {
            ctx->pc = 0x3B248Cu;
            goto label_3b248c;
        }
    }
    ctx->pc = 0x3B2470u;
label_3b2470:
    // 0x3b2470: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2474: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b247c: 0x24a57ec8  addiu       $a1, $a1, 0x7EC8
    ctx->pc = 0x3b247cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32456));
    // 0x3b2480: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2480u;
    SET_GPR_U32(ctx, 31, 0x3B2488u);
    ctx->pc = 0x3B2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2480u;
    // 0x3b2484: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2480u, 0x3B2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2488u;
label_3b2488:
    // 0x3b2488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b248c:
    // 0x3b248c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2494: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2494u;
        // 0x3b2498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B249Cu;
    // 0x3b249c: 0x0  nop
    ctx->pc = 0x3b249cu;
    // NOP
    // 0x3b24a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b24a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b24ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b24acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b24b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b24b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B24B4u;
    SET_GPR_U32(ctx, 31, 0x3B24BCu);
    ctx->pc = 0x3B24B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24B4u;
    // 0x3b24b8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B24B4u, 0x3B24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24BCu;
label_3b24bc:
    // 0x3b24bc: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3b24bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3b24c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24c4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B24C4u;
    SET_GPR_U32(ctx, 31, 0x3B24CCu);
    ctx->pc = 0x3B24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24C4u;
    // 0x3b24c8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B24C4u, 0x3B24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24CCu;
label_3b24cc:
    // 0x3b24cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b24ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b24d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b24d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b24d4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3b24d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3b24d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b24d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24dc: 0x24a57ee0  addiu       $a1, $a1, 0x7EE0
    ctx->pc = 0x3b24dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32480));
    // 0x3b24e0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B24E0u;
    SET_GPR_U32(ctx, 31, 0x3B24E8u);
    ctx->pc = 0x3B24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24E0u;
    // 0x3b24e4: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B24E0u, 0x3B24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24E8u;
label_3b24e8:
    // 0x3b24e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b24e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b24ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b24ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b24f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B24F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B24F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B24F0u;
        // 0x3b24f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B24F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B24F8u;
    // 0x3b24f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b24f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b24fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2500: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b2504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2508: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b250c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B250Cu;
    SET_GPR_U32(ctx, 31, 0x3B2514u);
    ctx->pc = 0x3B2510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B250Cu;
    // 0x3b2510: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B250Cu, 0x3B2514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2514u;
label_3b2514:
    // 0x3b2514: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2518: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b251c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3b251cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3b2520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2524: 0x24a57ef8  addiu       $a1, $a1, 0x7EF8
    ctx->pc = 0x3b2524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32504));
    // 0x3b2528: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2528u;
    SET_GPR_U32(ctx, 31, 0x3B2530u);
    ctx->pc = 0x3B252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2528u;
    // 0x3b252c: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2528u, 0x3B2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2530u;
label_3b2530:
    // 0x3b2530: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2538: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2538u;
        // 0x3b253c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2540u;
}
