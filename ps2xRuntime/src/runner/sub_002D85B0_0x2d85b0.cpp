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

// Function: sub_002D85B0
// Address: 0x2d85b0 - 0x2d8670
void sub_002D85B0_0x2d85b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D85B0_0x2d85b0");
#endif

    switch (ctx->pc) {
        case 0x2d85b0u: goto label_2d85b0;
        case 0x2d85b4u: goto label_2d85b4;
        case 0x2d85b8u: goto label_2d85b8;
        case 0x2d85bcu: goto label_2d85bc;
        case 0x2d85c0u: goto label_2d85c0;
        case 0x2d85c4u: goto label_2d85c4;
        case 0x2d85c8u: goto label_2d85c8;
        case 0x2d85ccu: goto label_2d85cc;
        case 0x2d85d0u: goto label_2d85d0;
        case 0x2d85d4u: goto label_2d85d4;
        case 0x2d85d8u: goto label_2d85d8;
        case 0x2d85dcu: goto label_2d85dc;
        case 0x2d85e0u: goto label_2d85e0;
        case 0x2d85e4u: goto label_2d85e4;
        case 0x2d85e8u: goto label_2d85e8;
        case 0x2d85ecu: goto label_2d85ec;
        case 0x2d85f0u: goto label_2d85f0;
        case 0x2d85f4u: goto label_2d85f4;
        case 0x2d85f8u: goto label_2d85f8;
        case 0x2d85fcu: goto label_2d85fc;
        case 0x2d8600u: goto label_2d8600;
        case 0x2d8604u: goto label_2d8604;
        case 0x2d8608u: goto label_2d8608;
        case 0x2d860cu: goto label_2d860c;
        case 0x2d8610u: goto label_2d8610;
        case 0x2d8614u: goto label_2d8614;
        case 0x2d8618u: goto label_2d8618;
        case 0x2d861cu: goto label_2d861c;
        case 0x2d8620u: goto label_2d8620;
        case 0x2d8624u: goto label_2d8624;
        case 0x2d8628u: goto label_2d8628;
        case 0x2d862cu: goto label_2d862c;
        case 0x2d8630u: goto label_2d8630;
        case 0x2d8634u: goto label_2d8634;
        case 0x2d8638u: goto label_2d8638;
        case 0x2d863cu: goto label_2d863c;
        case 0x2d8640u: goto label_2d8640;
        case 0x2d8644u: goto label_2d8644;
        case 0x2d8648u: goto label_2d8648;
        case 0x2d864cu: goto label_2d864c;
        case 0x2d8650u: goto label_2d8650;
        case 0x2d8654u: goto label_2d8654;
        case 0x2d8658u: goto label_2d8658;
        case 0x2d865cu: goto label_2d865c;
        case 0x2d8660u: goto label_2d8660;
        case 0x2d8664u: goto label_2d8664;
        case 0x2d8668u: goto label_2d8668;
        case 0x2d866cu: goto label_2d866c;
        default: break;
    }

    ctx->pc = 0x2d85b0u;

label_2d85b0:
    // 0x2d85b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d85b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d85b4:
    // 0x2d85b4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2d85b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d85b8:
    // 0x2d85b8: 0x14a20019  bne         $a1, $v0, . + 4 + (0x19 << 2)
label_2d85bc:
    if (ctx->pc == 0x2D85BCu) {
        ctx->pc = 0x2D85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85B8u;
        // 0x2d85bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D85C0u;
        goto label_2d85c0;
    }
    ctx->pc = 0x2D85B8u;
    {
        const bool branch_taken_0x2d85b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85B8u;
        // 0x2d85bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d85b8) {
            ctx->pc = 0x2D8620u;
            goto label_2d8620;
        }
    }
    ctx->pc = 0x2D85C0u;
label_2d85c0:
    // 0x2d85c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_2d85c4:
    if (ctx->pc == 0x2D85C4u) {
        ctx->pc = 0x2D85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85C0u;
        // 0x2d85c4: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D85C8u;
        goto label_2d85c8;
    }
    ctx->pc = 0x2D85C0u;
    {
        const bool branch_taken_0x2d85c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85C0u;
        // 0x2d85c4: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d85c0) {
            ctx->pc = 0x2D85F0u;
            goto label_2d85f0;
        }
    }
    ctx->pc = 0x2D85C8u;
label_2d85c8:
    // 0x2d85c8: 0xc0b57d0  jal         func_2D5F40
label_2d85cc:
    if (ctx->pc == 0x2D85CCu) {
        ctx->pc = 0x2D85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85C8u;
        // 0x2d85cc: 0x24843058  addiu       $a0, $a0, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D85D0u;
        goto label_2d85d0;
    }
    ctx->pc = 0x2D85C8u;
    SET_GPR_U32(ctx, 31, 0x2D85D0u);
    ctx->pc = 0x2D85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D85C8u;
    // 0x2d85cc: 0x24843058  addiu       $a0, $a0, 0x3058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5F40u, 0x2D85C8u, 0x2D85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D85D0u;
label_2d85d0:
    // 0x2d85d0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2d85d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2d85d4:
    // 0x2d85d4: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2d85d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2d85d8:
    // 0x2d85d8: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x2d85d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2d85dc:
    // 0x2d85dc: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x2d85dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2d85e0:
    // 0x2d85e0: 0xaca33108  sw          $v1, 0x3108($a1)
    ctx->pc = 0x2d85e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12552), GPR_U32(ctx, 3));
label_2d85e4:
    // 0x2d85e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d85e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d85e8:
    // 0x2d85e8: 0x1000000d  b           . + 4 + (0xD << 2)
label_2d85ec:
    if (ctx->pc == 0x2D85ECu) {
        ctx->pc = 0x2D85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85E8u;
        // 0x2d85ec: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D85F0u;
        goto label_2d85f0;
    }
    ctx->pc = 0x2D85E8u;
    {
        const bool branch_taken_0x2d85e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85E8u;
        // 0x2d85ec: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d85e8) {
            ctx->pc = 0x2D8620u;
            goto label_2d8620;
        }
    }
    ctx->pc = 0x2D85F0u;
label_2d85f0:
    // 0x2d85f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d85f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d85f4:
    // 0x2d85f4: 0x8c443108  lw          $a0, 0x3108($v0)
    ctx->pc = 0x2d85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12552)));
label_2d85f8:
    // 0x2d85f8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2d85f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d85fc:
    // 0x2d85fc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d85fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2d8600:
    // 0x2d8600: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2d8600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2d8604:
    // 0x2d8604: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2d8608:
    if (ctx->pc == 0x2D8608u) {
        ctx->pc = 0x2D8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8604u;
        // 0x2d8608: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D860Cu;
        goto label_2d860c;
    }
    ctx->pc = 0x2D8604u;
    {
        const bool branch_taken_0x2d8604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8604u;
        // 0x2d8608: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8604) {
            ctx->pc = 0x2D8620u;
            goto label_2d8620;
        }
    }
    ctx->pc = 0x2D860Cu;
label_2d860c:
    // 0x2d860c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d860cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8610:
    // 0x2d8610: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d8610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d8614:
    // 0x2d8614: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d8614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d8618:
    // 0x2d8618: 0xa0f809  jalr        $a1
label_2d861c:
    if (ctx->pc == 0x2D861Cu) {
        ctx->pc = 0x2D8620u;
        goto label_2d8620;
    }
    ctx->pc = 0x2D8618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D8620u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8618u, 0x2D8620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8620u;
label_2d8620:
    // 0x2d8620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8624:
    // 0x2d8624: 0x3e00008  jr          $ra
label_2d8628:
    if (ctx->pc == 0x2D8628u) {
        ctx->pc = 0x2D8628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8624u;
        // 0x2d8628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D862Cu;
        goto label_2d862c;
    }
    ctx->pc = 0x2D8624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8624u;
        // 0x2d8628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D862Cu;
label_2d862c:
    // 0x2d862c: 0x0  nop
    ctx->pc = 0x2d862cu;
    // NOP
label_2d8630:
    // 0x2d8630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d8630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d8634:
    // 0x2d8634: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d8634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8638:
    // 0x2d8638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d863c:
    // 0x2d863c: 0xc0b616c  jal         func_2D85B0
label_2d8640:
    if (ctx->pc == 0x2D8640u) {
        ctx->pc = 0x2D8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D863Cu;
        // 0x2d8640: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8644u;
        goto label_2d8644;
    }
    ctx->pc = 0x2D863Cu;
    SET_GPR_U32(ctx, 31, 0x2D8644u);
    ctx->pc = 0x2D8640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D863Cu;
    // 0x2d8640: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D85B0u;
    goto label_2d85b0;
    ctx->pc = 0x2D8644u;
label_2d8644:
    // 0x2d8644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8648:
    // 0x2d8648: 0x3e00008  jr          $ra
label_2d864c:
    if (ctx->pc == 0x2D864Cu) {
        ctx->pc = 0x2D864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8648u;
        // 0x2d864c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8650u;
        goto label_2d8650;
    }
    ctx->pc = 0x2D8648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8648u;
        // 0x2d864c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8650u;
label_2d8650:
    // 0x2d8650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d8650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d8654:
    // 0x2d8654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d8654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d8658:
    // 0x2d8658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d865c:
    // 0x2d865c: 0xc0b616c  jal         func_2D85B0
label_2d8660:
    if (ctx->pc == 0x2D8660u) {
        ctx->pc = 0x2D8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D865Cu;
        // 0x2d8660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8664u;
        goto label_2d8664;
    }
    ctx->pc = 0x2D865Cu;
    SET_GPR_U32(ctx, 31, 0x2D8664u);
    ctx->pc = 0x2D8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D865Cu;
    // 0x2d8660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D85B0u;
    goto label_2d85b0;
    ctx->pc = 0x2D8664u;
label_2d8664:
    // 0x2d8664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8668:
    // 0x2d8668: 0x3e00008  jr          $ra
label_2d866c:
    if (ctx->pc == 0x2D866Cu) {
        ctx->pc = 0x2D866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8668u;
        // 0x2d866c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8670u;
        goto label_fallthrough_0x2d8668;
    }
    ctx->pc = 0x2D8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8668u;
        // 0x2d866c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d8668:
    ctx->pc = 0x2D8670u;
}
