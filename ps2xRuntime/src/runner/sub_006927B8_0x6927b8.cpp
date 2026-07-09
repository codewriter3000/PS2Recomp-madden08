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

// Function: sub_006927B8
// Address: 0x6927b8 - 0x6929a0
void sub_006927B8_0x6927b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006927B8_0x6927b8");
#endif

    switch (ctx->pc) {
        case 0x69280cu: goto label_69280c;
        case 0x692828u: goto label_692828;
        case 0x692838u: goto label_692838;
        case 0x692850u: goto label_692850;
        case 0x692860u: goto label_692860;
        case 0x692878u: goto label_692878;
        case 0x692888u: goto label_692888;
        case 0x6928e0u: goto label_6928e0;
        case 0x692950u: goto label_692950;
        case 0x692984u: goto label_692984;
        default: break;
    }

    ctx->pc = 0x6927b8u;

    // 0x6927b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6927b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6927bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6927bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6927c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6927c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6927c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6927c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6927c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6927c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6927cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6927ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6927d0: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6927d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6927d4: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x6927D4u;
    {
        const bool branch_taken_0x6927d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6927D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6927D4u;
        // 0x6927d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6927d4) {
            ctx->pc = 0x692890u;
            goto label_692890;
        }
    }
    ctx->pc = 0x6927DCu;
    // 0x6927dc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6927dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6927e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6927e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6927e4: 0x2442dc90  addiu       $v0, $v0, -0x2370
    ctx->pc = 0x6927e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958224));
    // 0x6927e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6927e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6927ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6927ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6927f0: 0x800008  jr          $a0
    ctx->pc = 0x6927F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6927F8u: goto label_6927f8;
            case 0x692814u: goto label_692814;
            case 0x692830u: goto label_692830;
            case 0x692840u: goto label_692840;
            case 0x692858u: goto label_692858;
            case 0x692868u: goto label_692868;
            case 0x692880u: goto label_692880;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6927F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6927F8u;
label_6927f8:
    // 0x6927f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6927f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6927fc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6927fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x692800: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x692800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x692804: 0xc1049d2  jal         func_412748
    ctx->pc = 0x692804u;
    SET_GPR_U32(ctx, 31, 0x69280Cu);
    ctx->pc = 0x692808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692804u;
    // 0x692808: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412748u, 0x692804u, 0x69280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69280Cu;
label_69280c:
    // 0x69280c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x69280Cu;
    {
        const bool branch_taken_0x69280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69280Cu;
        // 0x692810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69280c) {
            ctx->pc = 0x69289Cu;
            goto label_69289c;
        }
    }
    ctx->pc = 0x692814u;
label_692814:
    // 0x692814: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x692814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x692818: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x692818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69281c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69281cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x692820: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x692820u;
    SET_GPR_U32(ctx, 31, 0x692828u);
    ctx->pc = 0x692824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692820u;
    // 0x692824: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x692820u, 0x692828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692828u;
label_692828:
    // 0x692828: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x692828u;
    {
        const bool branch_taken_0x692828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692828u;
        // 0x69282c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692828) {
            ctx->pc = 0x69289Cu;
            goto label_69289c;
        }
    }
    ctx->pc = 0x692830u;
label_692830:
    // 0x692830: 0xc10484c  jal         func_412130
    ctx->pc = 0x692830u;
    SET_GPR_U32(ctx, 31, 0x692838u);
    ctx->pc = 0x692834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692830u;
    // 0x692834: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x692830u, 0x692838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692838u;
label_692838:
    // 0x692838: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x692838u;
    {
        const bool branch_taken_0x692838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692838u;
        // 0x69283c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692838) {
            ctx->pc = 0x692898u;
            goto label_692898;
        }
    }
    ctx->pc = 0x692840u;
label_692840:
    // 0x692840: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x692840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x692844: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x692844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x692848: 0xc1048c8  jal         func_412320
    ctx->pc = 0x692848u;
    SET_GPR_U32(ctx, 31, 0x692850u);
    ctx->pc = 0x69284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692848u;
    // 0x69284c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412320u, 0x692848u, 0x692850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692850u;
label_692850:
    // 0x692850: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x692850u;
    {
        const bool branch_taken_0x692850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692850u;
        // 0x692854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692850) {
            ctx->pc = 0x69289Cu;
            goto label_69289c;
        }
    }
    ctx->pc = 0x692858u;
label_692858:
    // 0x692858: 0xc10486a  jal         func_4121A8
    ctx->pc = 0x692858u;
    SET_GPR_U32(ctx, 31, 0x692860u);
    ctx->pc = 0x4121A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4121A8u, 0x692858u, 0x692860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692860u;
label_692860:
    // 0x692860: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x692860u;
    {
        const bool branch_taken_0x692860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692860u;
        // 0x692864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692860) {
            ctx->pc = 0x692898u;
            goto label_692898;
        }
    }
    ctx->pc = 0x692868u;
label_692868:
    // 0x692868: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x692868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69286c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69286cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x692870: 0xc104920  jal         func_412480
    ctx->pc = 0x692870u;
    SET_GPR_U32(ctx, 31, 0x692878u);
    ctx->pc = 0x692874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692870u;
    // 0x692874: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412480u, 0x692870u, 0x692878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692878u;
label_692878:
    // 0x692878: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x692878u;
    {
        const bool branch_taken_0x692878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692878u;
        // 0x69287c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692878) {
            ctx->pc = 0x69289Cu;
            goto label_69289c;
        }
    }
    ctx->pc = 0x692880u;
label_692880:
    // 0x692880: 0xc104888  jal         func_412220
    ctx->pc = 0x692880u;
    SET_GPR_U32(ctx, 31, 0x692888u);
    ctx->pc = 0x412220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412220u, 0x692880u, 0x692888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692888u;
label_692888:
    // 0x692888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x692888u;
    {
        const bool branch_taken_0x692888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692888u;
        // 0x69288c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692888) {
            ctx->pc = 0x692898u;
            goto label_692898;
        }
    }
    ctx->pc = 0x692890u;
label_692890:
    // 0x692890: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x692890u;
    {
        const bool branch_taken_0x692890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692890u;
        // 0x692894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692890) {
            ctx->pc = 0x69289Cu;
            goto label_69289c;
        }
    }
    ctx->pc = 0x692898u;
label_692898:
    // 0x692898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69289c:
    // 0x69289c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69289cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6928a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6928a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6928a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6928A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6928A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6928A4u;
        // 0x6928a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6928A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6928ACu;
    // 0x6928ac: 0x0  nop
    ctx->pc = 0x6928acu;
    // NOP
    // 0x6928b0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6928b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6928b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6928b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6928b8: 0x24823100  addiu       $v0, $a0, 0x3100
    ctx->pc = 0x6928b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12544));
    // 0x6928bc: 0xac853100  sw          $a1, 0x3100($a0)
    ctx->pc = 0x6928bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x933100u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933100u, _value); } while (0);
    // 0x6928c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6928c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6928c4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x6928c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6928c8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x6928c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x933104u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933104u, _value); } while (0);
    // 0x6928cc: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x6928ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6928d0: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x6928d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x933108u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933108u, _value); } while (0);
    // 0x6928d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6928d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6928d8: 0xa040001c  sb          $zero, 0x1C($v0)
    ctx->pc = 0x6928d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93311Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93311Cu, _value); } while (0);
    // 0x6928dc: 0x0  nop
    ctx->pc = 0x6928dcu;
    // NOP
label_6928e0:
    // 0x6928e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x6928e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x6928e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6928e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6928e8: 0x0  nop
    ctx->pc = 0x6928e8u;
    // NOP
    // 0x6928ec: 0x0  nop
    ctx->pc = 0x6928ecu;
    // NOP
    // 0x6928f0: 0x0  nop
    ctx->pc = 0x6928f0u;
    // NOP
    // 0x6928f4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6928F4u;
    {
        const bool branch_taken_0x6928f4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6928F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6928F4u;
        // 0x6928f8: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6928f4) {
            ctx->pc = 0x6928E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6928e0;
        }
    }
    ctx->pc = 0x6928FCu;
    // 0x6928fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6928FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6928FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692904u;
    // 0x692904: 0x0  nop
    ctx->pc = 0x692904u;
    // NOP
    // 0x692908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x692908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69290c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x69290cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x692910: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x692910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x692914: 0x24433100  addiu       $v1, $v0, 0x3100
    ctx->pc = 0x692914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12544));
    // 0x692918: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x692918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69291c: 0x90463100  lbu         $a2, 0x3100($v0)
    ctx->pc = 0x69291cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x933100u));
    // 0x692920: 0x94670008  lhu         $a3, 0x8($v1)
    ctx->pc = 0x692920u;
    SET_GPR_U32(ctx, 7, (uint16_t)FAST_READ16(0x933108u));
    // 0x692924: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x692924u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x933104u));
    // 0x692928: 0xa3a60004  sb          $a2, 0x4($sp)
    ctx->pc = 0x692928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x69292c: 0xa3a20005  sb          $v0, 0x5($sp)
    ctx->pc = 0x69292cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x692930: 0xa7a70000  sh          $a3, 0x0($sp)
    ctx->pc = 0x692930u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x692934: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x692934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x692938: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x692938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x69293c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x69293cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692940: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x692940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692944: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x692944u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692948: 0xc1bd8fe  jal         func_6F63F8
    ctx->pc = 0x692948u;
    SET_GPR_U32(ctx, 31, 0x692950u);
    ctx->pc = 0x69294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692948u;
    // 0x69294c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F63F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F63F8u, 0x692948u, 0x692950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692950u;
label_692950:
    // 0x692950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x692950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x692954: 0x3e00008  jr          $ra
    ctx->pc = 0x692954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692954u;
        // 0x692958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69295Cu;
    // 0x69295c: 0x0  nop
    ctx->pc = 0x69295cu;
    // NOP
    // 0x692960: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x692960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x692964: 0x3e00008  jr          $ra
    ctx->pc = 0x692964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692964u;
        // 0x692968: 0x9062311c  lbu         $v0, 0x311C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12572)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69296Cu;
    // 0x69296c: 0x0  nop
    ctx->pc = 0x69296cu;
    // NOP
    // 0x692970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x692970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x692974: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x692974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x692978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69297c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x69297Cu;
    SET_GPR_U32(ctx, 31, 0x692984u);
    ctx->pc = 0x692980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69297Cu;
    // 0x692980: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x69297Cu, 0x692984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692984u;
label_692984:
    // 0x692984: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x692984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x692988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69298c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69298cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692990: 0xa060311c  sb          $zero, 0x311C($v1)
    ctx->pc = 0x692990u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93311Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93311Cu, _value); } while (0);
    // 0x692994: 0x3e00008  jr          $ra
    ctx->pc = 0x692994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692994u;
        // 0x692998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69299Cu;
    // 0x69299c: 0x0  nop
    ctx->pc = 0x69299cu;
    // NOP
}
