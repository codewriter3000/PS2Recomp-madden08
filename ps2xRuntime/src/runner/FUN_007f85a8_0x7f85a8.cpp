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

// Function: FUN_007f85a8
// Address: 0x7f85a8 - 0x7f8720
void FUN_007f85a8_0x7f85a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f85a8_0x7f85a8");
#endif

    switch (ctx->pc) {
        case 0x7f85a8u: goto label_7f85a8;
        case 0x7f85acu: goto label_7f85ac;
        case 0x7f85b0u: goto label_7f85b0;
        case 0x7f85b4u: goto label_7f85b4;
        case 0x7f85b8u: goto label_7f85b8;
        case 0x7f85bcu: goto label_7f85bc;
        case 0x7f85c0u: goto label_7f85c0;
        case 0x7f85c4u: goto label_7f85c4;
        case 0x7f85c8u: goto label_7f85c8;
        case 0x7f85ccu: goto label_7f85cc;
        case 0x7f85d0u: goto label_7f85d0;
        case 0x7f85d4u: goto label_7f85d4;
        case 0x7f85d8u: goto label_7f85d8;
        case 0x7f85dcu: goto label_7f85dc;
        case 0x7f85e0u: goto label_7f85e0;
        case 0x7f85e4u: goto label_7f85e4;
        case 0x7f85e8u: goto label_7f85e8;
        case 0x7f85ecu: goto label_7f85ec;
        case 0x7f85f0u: goto label_7f85f0;
        case 0x7f85f4u: goto label_7f85f4;
        case 0x7f85f8u: goto label_7f85f8;
        case 0x7f85fcu: goto label_7f85fc;
        case 0x7f8600u: goto label_7f8600;
        case 0x7f8604u: goto label_7f8604;
        case 0x7f8608u: goto label_7f8608;
        case 0x7f860cu: goto label_7f860c;
        case 0x7f8610u: goto label_7f8610;
        case 0x7f8614u: goto label_7f8614;
        case 0x7f8618u: goto label_7f8618;
        case 0x7f861cu: goto label_7f861c;
        case 0x7f8620u: goto label_7f8620;
        case 0x7f8624u: goto label_7f8624;
        case 0x7f8628u: goto label_7f8628;
        case 0x7f862cu: goto label_7f862c;
        case 0x7f8630u: goto label_7f8630;
        case 0x7f8634u: goto label_7f8634;
        case 0x7f8638u: goto label_7f8638;
        case 0x7f863cu: goto label_7f863c;
        case 0x7f8640u: goto label_7f8640;
        case 0x7f8644u: goto label_7f8644;
        case 0x7f8648u: goto label_7f8648;
        case 0x7f864cu: goto label_7f864c;
        case 0x7f8650u: goto label_7f8650;
        case 0x7f8654u: goto label_7f8654;
        case 0x7f8658u: goto label_7f8658;
        case 0x7f865cu: goto label_7f865c;
        case 0x7f8660u: goto label_7f8660;
        case 0x7f8664u: goto label_7f8664;
        case 0x7f8668u: goto label_7f8668;
        case 0x7f866cu: goto label_7f866c;
        case 0x7f8670u: goto label_7f8670;
        case 0x7f8674u: goto label_7f8674;
        case 0x7f8678u: goto label_7f8678;
        case 0x7f867cu: goto label_7f867c;
        case 0x7f8680u: goto label_7f8680;
        case 0x7f8684u: goto label_7f8684;
        case 0x7f8688u: goto label_7f8688;
        case 0x7f868cu: goto label_7f868c;
        case 0x7f8690u: goto label_7f8690;
        case 0x7f8694u: goto label_7f8694;
        case 0x7f8698u: goto label_7f8698;
        case 0x7f869cu: goto label_7f869c;
        case 0x7f86a0u: goto label_7f86a0;
        case 0x7f86a4u: goto label_7f86a4;
        case 0x7f86a8u: goto label_7f86a8;
        case 0x7f86acu: goto label_7f86ac;
        case 0x7f86b0u: goto label_7f86b0;
        case 0x7f86b4u: goto label_7f86b4;
        case 0x7f86b8u: goto label_7f86b8;
        case 0x7f86bcu: goto label_7f86bc;
        case 0x7f86c0u: goto label_7f86c0;
        case 0x7f86c4u: goto label_7f86c4;
        case 0x7f86c8u: goto label_7f86c8;
        case 0x7f86ccu: goto label_7f86cc;
        case 0x7f86d0u: goto label_7f86d0;
        case 0x7f86d4u: goto label_7f86d4;
        case 0x7f86d8u: goto label_7f86d8;
        case 0x7f86dcu: goto label_7f86dc;
        case 0x7f86e0u: goto label_7f86e0;
        case 0x7f86e4u: goto label_7f86e4;
        case 0x7f86e8u: goto label_7f86e8;
        case 0x7f86ecu: goto label_7f86ec;
        case 0x7f86f0u: goto label_7f86f0;
        case 0x7f86f4u: goto label_7f86f4;
        case 0x7f86f8u: goto label_7f86f8;
        case 0x7f86fcu: goto label_7f86fc;
        case 0x7f8700u: goto label_7f8700;
        case 0x7f8704u: goto label_7f8704;
        case 0x7f8708u: goto label_7f8708;
        case 0x7f870cu: goto label_7f870c;
        case 0x7f8710u: goto label_7f8710;
        case 0x7f8714u: goto label_7f8714;
        case 0x7f8718u: goto label_7f8718;
        case 0x7f871cu: goto label_7f871c;
        default: break;
    }

    ctx->pc = 0x7f85a8u;

label_7f85a8:
    // 0x7f85a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f85a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7f85ac:
    // 0x7f85ac: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f85acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f85b0:
    // 0x7f85b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f85b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7f85b4:
    // 0x7f85b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f85b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7f85b8:
    // 0x7f85b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f85b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f85bc:
    // 0x7f85bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f85bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7f85c0:
    // 0x7f85c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f85c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7f85c4:
    // 0x7f85c4: 0x0  nop
    ctx->pc = 0x7f85c4u;
    // NOP
label_7f85c8:
    // 0x7f85c8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7f85cc:
    if (ctx->pc == 0x7F85CCu) {
        ctx->pc = 0x7F85D0u;
        goto label_7f85d0;
    }
    ctx->pc = 0x7F85C8u;
    {
        const bool branch_taken_0x7f85c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f85c8) {
            ctx->pc = 0x7F85DCu;
            goto label_7f85dc;
        }
    }
    ctx->pc = 0x7F85D0u;
label_7f85d0:
    // 0x7f85d0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7f85d4:
    // 0x7f85d4: 0x5642fffc  bnel        $s2, $v0, . + 4 + (-0x4 << 2)
label_7f85d8:
    if (ctx->pc == 0x7F85D8u) {
        ctx->pc = 0x7F85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85D4u;
        // 0x7f85d8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F85DCu;
        goto label_7f85dc;
    }
    ctx->pc = 0x7F85D4u;
    {
        const bool branch_taken_0x7f85d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f85d4) {
            ctx->pc = 0x7F85D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F85D4u;
            // 0x7f85d8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F85C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f85c8;
        }
    }
    ctx->pc = 0x7F85DCu;
label_7f85dc:
    // 0x7f85dc: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
label_7f85e0:
    if (ctx->pc == 0x7F85E0u) {
        ctx->pc = 0x7F85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85DCu;
        // 0x7f85e0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F85E4u;
        goto label_7f85e4;
    }
    ctx->pc = 0x7F85DCu;
    {
        const bool branch_taken_0x7f85dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85DCu;
        // 0x7f85e0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f85dc) {
            ctx->pc = 0x7F8670u;
            goto label_7f8670;
        }
    }
    ctx->pc = 0x7F85E4u;
label_7f85e4:
    // 0x7f85e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f85e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f85e8:
    // 0x7f85e8: 0xc1fdd54  jal         func_7F7550
label_7f85ec:
    if (ctx->pc == 0x7F85ECu) {
        ctx->pc = 0x7F85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85E8u;
        // 0x7f85ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F85F0u;
        goto label_7f85f0;
    }
    ctx->pc = 0x7F85E8u;
    SET_GPR_U32(ctx, 31, 0x7F85F0u);
    ctx->pc = 0x7F85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F85E8u;
    // 0x7f85ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7550u, 0x7F85E8u, 0x7F85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F85F0u;
label_7f85f0:
    // 0x7f85f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f85f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f85f4:
    // 0x7f85f4: 0x16200044  bnez        $s1, . + 4 + (0x44 << 2)
label_7f85f8:
    if (ctx->pc == 0x7F85F8u) {
        ctx->pc = 0x7F85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85F4u;
        // 0x7f85f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F85FCu;
        goto label_7f85fc;
    }
    ctx->pc = 0x7F85F4u;
    {
        const bool branch_taken_0x7f85f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85F4u;
        // 0x7f85f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f85f4) {
            ctx->pc = 0x7F8708u;
            goto label_7f8708;
        }
    }
    ctx->pc = 0x7F85FCu;
label_7f85fc:
    // 0x7f85fc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7f85fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7f8600:
    // 0x7f8600: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7f8600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f8604:
    // 0x7f8604: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7f8608:
    if (ctx->pc == 0x7F8608u) {
        ctx->pc = 0x7F8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8604u;
        // 0x7f8608: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F860Cu;
        goto label_7f860c;
    }
    ctx->pc = 0x7F8604u;
    {
        const bool branch_taken_0x7f8604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8604u;
        // 0x7f8608: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8604) {
            ctx->pc = 0x7F8624u;
            goto label_7f8624;
        }
    }
    ctx->pc = 0x7F860Cu;
label_7f860c:
    // 0x7f860c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f8610:
    // 0x7f8610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f8610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f8614:
    // 0x7f8614: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7f8614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7f8618:
    // 0x7f8618: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x7f8618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_7f861c:
    // 0x7f861c: 0x60f809  jalr        $v1
label_7f8620:
    if (ctx->pc == 0x7F8620u) {
        ctx->pc = 0x7F8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F861Cu;
        // 0x7f8620: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8624u;
        goto label_7f8624;
    }
    ctx->pc = 0x7F861Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7F8624u);
        ctx->pc = 0x7F8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F861Cu;
        // 0x7f8620: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F861Cu, 0x7F8624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8624u;
label_7f8624:
    // 0x7f8624: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7f8624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8628:
    // 0x7f8628: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7f8628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7f862c:
    // 0x7f862c: 0xc1fdd66  jal         func_7F7598
label_7f8630:
    if (ctx->pc == 0x7F8630u) {
        ctx->pc = 0x7F8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F862Cu;
        // 0x7f8630: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8634u;
        goto label_7f8634;
    }
    ctx->pc = 0x7F862Cu;
    SET_GPR_U32(ctx, 31, 0x7F8634u);
    ctx->pc = 0x7F8630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F862Cu;
    // 0x7f8630: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7F862Cu, 0x7F8634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8634u;
label_7f8634:
    // 0x7f8634: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7f8634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f8638:
    // 0x7f8638: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7f863c:
    if (ctx->pc == 0x7F863Cu) {
        ctx->pc = 0x7F863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8638u;
        // 0x7f863c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8640u;
        goto label_7f8640;
    }
    ctx->pc = 0x7F8638u;
    {
        const bool branch_taken_0x7f8638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8638u;
        // 0x7f863c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8638) {
            ctx->pc = 0x7F8658u;
            goto label_7f8658;
        }
    }
    ctx->pc = 0x7F8640u;
label_7f8640:
    // 0x7f8640: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7f8640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f8644:
    // 0x7f8644: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7f8644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7f8648:
    // 0x7f8648: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7f8648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7f864c:
    // 0x7f864c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f8650:
    // 0x7f8650: 0x60f809  jalr        $v1
label_7f8654:
    if (ctx->pc == 0x7F8654u) {
        ctx->pc = 0x7F8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8650u;
        // 0x7f8654: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8658u;
        goto label_7f8658;
    }
    ctx->pc = 0x7F8650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7F8658u);
        ctx->pc = 0x7F8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8650u;
        // 0x7f8654: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8650u, 0x7F8658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8658u;
label_7f8658:
    // 0x7f8658: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_7f865c:
    if (ctx->pc == 0x7F865Cu) {
        ctx->pc = 0x7F865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8658u;
        // 0x7f865c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8660u;
        goto label_7f8660;
    }
    ctx->pc = 0x7F8658u;
    {
        const bool branch_taken_0x7f8658 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8658u;
        // 0x7f865c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8658) {
            ctx->pc = 0x7F8680u;
            goto label_7f8680;
        }
    }
    ctx->pc = 0x7F8660u;
label_7f8660:
    // 0x7f8660: 0xc1fdd64  jal         func_7F7590
label_7f8664:
    if (ctx->pc == 0x7F8664u) {
        ctx->pc = 0x7F8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8660u;
        // 0x7f8664: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8668u;
        goto label_7f8668;
    }
    ctx->pc = 0x7F8660u;
    SET_GPR_U32(ctx, 31, 0x7F8668u);
    ctx->pc = 0x7F8664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8660u;
    // 0x7f8664: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7590u, 0x7F8660u, 0x7F8668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8668u;
label_7f8668:
    // 0x7f8668: 0x10000002  b           . + 4 + (0x2 << 2)
label_7f866c:
    if (ctx->pc == 0x7F866Cu) {
        ctx->pc = 0x7F8670u;
        goto label_7f8670;
    }
    ctx->pc = 0x7F8668u;
    {
        const bool branch_taken_0x7f8668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8668) {
            ctx->pc = 0x7F8674u;
            goto label_7f8674;
        }
    }
    ctx->pc = 0x7F8670u;
label_7f8670:
    // 0x7f8670: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x7f8670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f8674:
    // 0x7f8674: 0x16200024  bnez        $s1, . + 4 + (0x24 << 2)
label_7f8678:
    if (ctx->pc == 0x7F8678u) {
        ctx->pc = 0x7F8678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8674u;
        // 0x7f8678: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F867Cu;
        goto label_7f867c;
    }
    ctx->pc = 0x7F8674u;
    {
        const bool branch_taken_0x7f8674 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8674u;
        // 0x7f8678: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8674) {
            ctx->pc = 0x7F8708u;
            goto label_7f8708;
        }
    }
    ctx->pc = 0x7F867Cu;
label_7f867c:
    // 0x7f867c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7f867cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f8680:
    // 0x7f8680: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7f8680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7f8684:
    // 0x7f8684: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f8684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f8688:
    // 0x7f8688: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x7f8688u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
label_7f868c:
    // 0x7f868c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f868cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f8690:
    // 0x7f8690: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7f8690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8694:
    // 0x7f8694: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7f8694u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7f8698:
    // 0x7f8698: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f8698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f869c:
    // 0x7f869c: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x7f869cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
label_7f86a0:
    // 0x7f86a0: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f86a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f86a4:
    // 0x7f86a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7f86a8:
    if (ctx->pc == 0x7F86A8u) {
        ctx->pc = 0x7F86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86A4u;
        // 0x7f86a8: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F86ACu;
        goto label_7f86ac;
    }
    ctx->pc = 0x7F86A4u;
    {
        const bool branch_taken_0x7f86a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86A4u;
        // 0x7f86a8: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f86a4) {
            ctx->pc = 0x7F86B4u;
            goto label_7f86b4;
        }
    }
    ctx->pc = 0x7F86ACu;
label_7f86ac:
    // 0x7f86ac: 0x10000013  b           . + 4 + (0x13 << 2)
label_7f86b0:
    if (ctx->pc == 0x7F86B0u) {
        ctx->pc = 0x7F86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86ACu;
        // 0x7f86b0: 0xaf822058  sw          $v0, 0x2058($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F86B4u;
        goto label_7f86b4;
    }
    ctx->pc = 0x7F86ACu;
    {
        const bool branch_taken_0x7f86ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86ACu;
        // 0x7f86b0: 0xaf822058  sw          $v0, 0x2058($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f86ac) {
            ctx->pc = 0x7F86FCu;
            goto label_7f86fc;
        }
    }
    ctx->pc = 0x7F86B4u;
label_7f86b4:
    // 0x7f86b4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7f86b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7f86b8:
    // 0x7f86b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f86b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f86bc:
    // 0x7f86bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f86bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f86c0:
    // 0x7f86c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7f86c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f86c4:
    // 0x7f86c4: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_7f86c8:
    if (ctx->pc == 0x7F86C8u) {
        ctx->pc = 0x7F86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86C4u;
        // 0x7f86c8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F86CCu;
        goto label_7f86cc;
    }
    ctx->pc = 0x7F86C4u;
    {
        const bool branch_taken_0x7f86c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f86c4) {
            ctx->pc = 0x7F86C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F86C4u;
            // 0x7f86c8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F86FCu;
            goto label_7f86fc;
        }
    }
    ctx->pc = 0x7F86CCu;
label_7f86cc:
    // 0x7f86cc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f86ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f86d0:
    // 0x7f86d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f86d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7f86d4:
    // 0x7f86d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f86d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f86d8:
    // 0x7f86d8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7f86d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_7f86dc:
    // 0x7f86dc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7f86dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f86e0:
    // 0x7f86e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f86e4:
    // 0x7f86e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7f86e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f86e8:
    // 0x7f86e8: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_7f86ec:
    if (ctx->pc == 0x7F86ECu) {
        ctx->pc = 0x7F86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86E8u;
        // 0x7f86ec: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F86F0u;
        goto label_7f86f0;
    }
    ctx->pc = 0x7F86E8u;
    {
        const bool branch_taken_0x7f86e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F86E8u;
        // 0x7f86ec: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f86e8) {
            ctx->pc = 0x7F86D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f86d0;
        }
    }
    ctx->pc = 0x7F86F0u;
label_7f86f0:
    // 0x7f86f0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f86f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f86f4:
    // 0x7f86f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f86f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f86f8:
    // 0x7f86f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7f86f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7f86fc:
    // 0x7f86fc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7f86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f8700:
    // 0x7f8700: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7f8700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7f8704:
    // 0x7f8704: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7f8704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f8708:
    // 0x7f8708: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f8708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f870c:
    // 0x7f870c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f870cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f8710:
    // 0x7f8710: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f8710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f8714:
    // 0x7f8714: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f8714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7f8718:
    // 0x7f8718: 0x3e00008  jr          $ra
label_7f871c:
    if (ctx->pc == 0x7F871Cu) {
        ctx->pc = 0x7F871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8718u;
        // 0x7f871c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8720u;
        goto label_fallthrough_0x7f8718;
    }
    ctx->pc = 0x7F8718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8718u;
        // 0x7f871c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f8718:
    ctx->pc = 0x7F8720u;
}
