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

// Function: sub_00826470
// Address: 0x826470 - 0x826520
void sub_00826470_0x826470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00826470_0x826470");
#endif

    switch (ctx->pc) {
        case 0x826470u: goto label_826470;
        case 0x826474u: goto label_826474;
        case 0x826478u: goto label_826478;
        case 0x82647cu: goto label_82647c;
        case 0x826480u: goto label_826480;
        case 0x826484u: goto label_826484;
        case 0x826488u: goto label_826488;
        case 0x82648cu: goto label_82648c;
        case 0x826490u: goto label_826490;
        case 0x826494u: goto label_826494;
        case 0x826498u: goto label_826498;
        case 0x82649cu: goto label_82649c;
        case 0x8264a0u: goto label_8264a0;
        case 0x8264a4u: goto label_8264a4;
        case 0x8264a8u: goto label_8264a8;
        case 0x8264acu: goto label_8264ac;
        case 0x8264b0u: goto label_8264b0;
        case 0x8264b4u: goto label_8264b4;
        case 0x8264b8u: goto label_8264b8;
        case 0x8264bcu: goto label_8264bc;
        case 0x8264c0u: goto label_8264c0;
        case 0x8264c4u: goto label_8264c4;
        case 0x8264c8u: goto label_8264c8;
        case 0x8264ccu: goto label_8264cc;
        case 0x8264d0u: goto label_8264d0;
        case 0x8264d4u: goto label_8264d4;
        case 0x8264d8u: goto label_8264d8;
        case 0x8264dcu: goto label_8264dc;
        case 0x8264e0u: goto label_8264e0;
        case 0x8264e4u: goto label_8264e4;
        case 0x8264e8u: goto label_8264e8;
        case 0x8264ecu: goto label_8264ec;
        case 0x8264f0u: goto label_8264f0;
        case 0x8264f4u: goto label_8264f4;
        case 0x8264f8u: goto label_8264f8;
        case 0x8264fcu: goto label_8264fc;
        case 0x826500u: goto label_826500;
        case 0x826504u: goto label_826504;
        case 0x826508u: goto label_826508;
        case 0x82650cu: goto label_82650c;
        case 0x826510u: goto label_826510;
        case 0x826514u: goto label_826514;
        case 0x826518u: goto label_826518;
        case 0x82651cu: goto label_82651c;
        default: break;
    }

    ctx->pc = 0x826470u;

label_826470:
    // 0x826470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x826470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_826474:
    // 0x826474: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x826474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_826478:
    // 0x826478: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x826478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_82647c:
    // 0x82647c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x82647cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_826480:
    // 0x826480: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x826480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_826484:
    // 0x826484: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x826484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_826488:
    // 0x826488: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_82648c:
    if (ctx->pc == 0x82648Cu) {
        ctx->pc = 0x82648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826488u;
        // 0x82648c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826490u;
        goto label_826490;
    }
    ctx->pc = 0x826488u;
    {
        const bool branch_taken_0x826488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x82648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826488u;
        // 0x82648c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826488) {
            ctx->pc = 0x8264A0u;
            goto label_8264a0;
        }
    }
    ctx->pc = 0x826490u;
label_826490:
    // 0x826490: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x826490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_826494:
    // 0x826494: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x826494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_826498:
    // 0x826498: 0x10000005  b           . + 4 + (0x5 << 2)
label_82649c:
    if (ctx->pc == 0x82649Cu) {
        ctx->pc = 0x82649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826498u;
        // 0x82649c: 0x2442b8c8  addiu       $v0, $v0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8264A0u;
        goto label_8264a0;
    }
    ctx->pc = 0x826498u;
    {
        const bool branch_taken_0x826498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826498u;
        // 0x82649c: 0x2442b8c8  addiu       $v0, $v0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826498) {
            ctx->pc = 0x8264B0u;
            goto label_8264b0;
        }
    }
    ctx->pc = 0x8264A0u;
label_8264a0:
    // 0x8264a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8264a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_8264a4:
    // 0x8264a4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8264a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_8264a8:
    // 0x8264a8: 0x8c420cd0  lw          $v0, 0xCD0($v0)
    ctx->pc = 0x8264a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3280)));
label_8264ac:
    // 0x8264ac: 0x8c630cd4  lw          $v1, 0xCD4($v1)
    ctx->pc = 0x8264acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3284)));
label_8264b0:
    // 0x8264b0: 0x380902d  daddu       $s2, $gp, $zero
    ctx->pc = 0x8264b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8264b4:
    // 0x8264b4: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
label_8264b8:
    if (ctx->pc == 0x8264B8u) {
        ctx->pc = 0x8264B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264B4u;
        // 0x8264b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8264BCu;
        goto label_8264bc;
    }
    ctx->pc = 0x8264B4u;
    {
        const bool branch_taken_0x8264b4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x8264B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264B4u;
        // 0x8264b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8264b4) {
            ctx->pc = 0x8264F4u;
            goto label_8264f4;
        }
    }
    ctx->pc = 0x8264BCu;
label_8264bc:
    // 0x8264bc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x8264bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8264c0:
    // 0x8264c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8264c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8264c4:
    // 0x8264c4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_8264c8:
    if (ctx->pc == 0x8264C8u) {
        ctx->pc = 0x8264C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264C4u;
        // 0x8264c8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8264CCu;
        goto label_8264cc;
    }
    ctx->pc = 0x8264C4u;
    {
        const bool branch_taken_0x8264c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8264c4) {
            ctx->pc = 0x8264C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8264C4u;
            // 0x8264c8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8264ECu;
            goto label_8264ec;
        }
    }
    ctx->pc = 0x8264CCu;
label_8264cc:
    // 0x8264cc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8264ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8264d0:
    // 0x8264d0: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x8264d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8264d4:
    // 0x8264d4: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8264d4u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8264d8:
    // 0x8264d8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x8264d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8264dc:
    // 0x8264dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8264dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_8264e0:
    // 0x8264e0: 0xc0f809  jalr        $a2
label_8264e4:
    if (ctx->pc == 0x8264E4u) {
        ctx->pc = 0x8264E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264E0u;
        // 0x8264e4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8264E8u;
        goto label_8264e8;
    }
    ctx->pc = 0x8264E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x8264E8u);
        ctx->pc = 0x8264E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264E0u;
        // 0x8264e4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8264E0u, 0x8264E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8264E8u;
label_8264e8:
    // 0x8264e8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x8264e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_8264ec:
    // 0x8264ec: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
label_8264f0:
    if (ctx->pc == 0x8264F0u) {
        ctx->pc = 0x8264F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264ECu;
        // 0x8264f0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8264F4u;
        goto label_8264f4;
    }
    ctx->pc = 0x8264ECu;
    {
        const bool branch_taken_0x8264ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x8264F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8264ECu;
        // 0x8264f0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8264ec) {
            ctx->pc = 0x8264C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8264c0;
        }
    }
    ctx->pc = 0x8264F4u;
label_8264f4:
    // 0x8264f4: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x8264f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8264f8:
    // 0x8264f8: 0x240e02d  daddu       $gp, $s2, $zero
    ctx->pc = 0x8264f8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8264fc:
    // 0x8264fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8264fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_826500:
    // 0x826500: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x826500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_826504:
    // 0x826504: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_826508:
    // 0x826508: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82650c:
    // 0x82650c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82650cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_826510:
    // 0x826510: 0x3e00008  jr          $ra
label_826514:
    if (ctx->pc == 0x826514u) {
        ctx->pc = 0x826514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826510u;
        // 0x826514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x826518u;
        goto label_826518;
    }
    ctx->pc = 0x826510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826510u;
        // 0x826514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826518u;
label_826518:
    // 0x826518: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x826518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_82651c:
    // 0x82651c: 0x0  nop
    ctx->pc = 0x82651cu;
    // NOP
}
