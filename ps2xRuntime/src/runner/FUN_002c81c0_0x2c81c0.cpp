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

// Function: FUN_002c81c0
// Address: 0x2c81c0 - 0x2c8280
void FUN_002c81c0_0x2c81c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c81c0_0x2c81c0");
#endif

    switch (ctx->pc) {
        case 0x2c8208u: goto label_2c8208;
        case 0x2c822cu: goto label_2c822c;
        case 0x2c8250u: goto label_2c8250;
        case 0x2c8258u: goto label_2c8258;
        case 0x2c8264u: goto label_2c8264;
        default: break;
    }

    ctx->pc = 0x2c81c0u;

    // 0x2c81c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c81c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c81c4: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x2c81c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2c81c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c81c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c81cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c81ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c81d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c81d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c81d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c81d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c81d8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C81D8u;
    {
        const bool branch_taken_0x2c81d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81D8u;
        // 0x2c81dc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c81d8) {
            ctx->pc = 0x2C8218u;
            goto label_2c8218;
        }
    }
    ctx->pc = 0x2C81E0u;
    // 0x2c81e0: 0x8f840710  lw          $a0, 0x710($gp)
    ctx->pc = 0x2c81e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1808)));
    // 0x2c81e4: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x2c81e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c81e8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C81E8u;
    {
        const bool branch_taken_0x2c81e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2C81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81E8u;
        // 0x2c81ec: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c81e8) {
            ctx->pc = 0x2C8214u;
            goto label_2c8214;
        }
    }
    ctx->pc = 0x2C81F0u;
    // 0x2c81f0: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x2c81f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c81f4: 0x2c420641  sltiu       $v0, $v0, 0x641
    ctx->pc = 0x2c81f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1601) ? 1 : 0);
    // 0x2c81f8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C81F8u;
    {
        const bool branch_taken_0x2c81f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c81f8) {
            ctx->pc = 0x2C81FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C81F8u;
            // 0x2c81fc: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C821Cu;
            goto label_2c821c;
        }
    }
    ctx->pc = 0x2C8200u;
    // 0x2c8200: 0xc063bd6  jal         func_18EF58
    ctx->pc = 0x2C8200u;
    SET_GPR_U32(ctx, 31, 0x2C8208u);
    ctx->pc = 0x2C8204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8200u;
    // 0x2c8204: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EF58u, 0x2C8200u, 0x2C8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8208u;
label_2c8208:
    // 0x2c8208: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2c8208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c820c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C820Cu;
    {
        const bool branch_taken_0x2c820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C820Cu;
        // 0x2c8210: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c820c) {
            ctx->pc = 0x2C8218u;
            goto label_2c8218;
        }
    }
    ctx->pc = 0x2C8214u;
label_2c8214:
    // 0x2c8214: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x2c8214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2c8218:
    // 0x2c8218: 0x8f840710  lw          $a0, 0x710($gp)
    ctx->pc = 0x2c8218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1808)));
label_2c821c:
    // 0x2c821c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C821Cu;
    {
        const bool branch_taken_0x2c821c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c821c) {
            ctx->pc = 0x2C8230u;
            goto label_2c8230;
        }
    }
    ctx->pc = 0x2C8224u;
    // 0x2c8224: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C8224u;
    SET_GPR_U32(ctx, 31, 0x2C822Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C8224u, 0x2C822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C822Cu;
label_2c822c:
    // 0x2c822c: 0xaf800710  sw          $zero, 0x710($gp)
    ctx->pc = 0x2c822cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1808), GPR_U32(ctx, 0));
label_2c8230:
    // 0x2c8230: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C8230u;
    {
        const bool branch_taken_0x2c8230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8230u;
        // 0x2c8234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8230) {
            ctx->pc = 0x2C8270u;
            goto label_2c8270;
        }
    }
    ctx->pc = 0x2C8238u;
    // 0x2c8238: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c8238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c823c: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C823Cu;
    {
        const bool branch_taken_0x2c823c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2c823c) {
            ctx->pc = 0x2C8240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C823Cu;
            // 0x2c8240: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8274u;
            goto label_2c8274;
        }
    }
    ctx->pc = 0x2C8244u;
    // 0x2c8244: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c8244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8248: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C8248u;
    SET_GPR_U32(ctx, 31, 0x2C8250u);
    ctx->pc = 0x2C824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8248u;
    // 0x2c824c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C8248u, 0x2C8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8250u;
label_2c8250:
    // 0x2c8250: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C8250u;
    SET_GPR_U32(ctx, 31, 0x2C8258u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C8250u, 0x2C8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8258u;
label_2c8258:
    // 0x2c8258: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c8258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c825c: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C825Cu;
    SET_GPR_U32(ctx, 31, 0x2C8264u);
    ctx->pc = 0x2C8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C825Cu;
    // 0x2c8260: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C825Cu, 0x2C8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8264u;
label_2c8264:
    // 0x2c8264: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x2c8264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x2c8268: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2c8268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2c826c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c826cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c8270:
    // 0x2c8270: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c8270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c8274:
    // 0x2c8274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8278: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8278u;
        // 0x2c827c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8280u;
}
