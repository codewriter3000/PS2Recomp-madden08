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

// Function: sub_002C8580
// Address: 0x2c8580 - 0x2c8618
void sub_002C8580_0x2c8580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8580_0x2c8580");
#endif

    switch (ctx->pc) {
        case 0x2c85a8u: goto label_2c85a8;
        case 0x2c85c0u: goto label_2c85c0;
        case 0x2c85e4u: goto label_2c85e4;
        case 0x2c85ecu: goto label_2c85ec;
        case 0x2c85f8u: goto label_2c85f8;
        default: break;
    }

    ctx->pc = 0x2c8580u;

    // 0x2c8580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c8580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c8584: 0x8f820718  lw          $v0, 0x718($gp)
    ctx->pc = 0x2c8584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1816)));
    // 0x2c8588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c8588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c858c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c858cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c8590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c8594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c8594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c859c: 0x50200a  movz        $a0, $v0, $s0
    ctx->pc = 0x2c859cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2c85a0: 0xc064024  jal         func_190090
    ctx->pc = 0x2C85A0u;
    SET_GPR_U32(ctx, 31, 0x2C85A8u);
    ctx->pc = 0x2C85A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C85A0u;
    // 0x2c85a4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190090u, 0x2C85A0u, 0x2C85A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C85A8u;
label_2c85a8:
    // 0x2c85a8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2c85a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c85ac: 0x8f840718  lw          $a0, 0x718($gp)
    ctx->pc = 0x2c85acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1816)));
    // 0x2c85b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C85B0u;
    {
        const bool branch_taken_0x2c85b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C85B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85B0u;
        // 0x2c85b4: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c85b0) {
            ctx->pc = 0x2C85C4u;
            goto label_2c85c4;
        }
    }
    ctx->pc = 0x2C85B8u;
    // 0x2c85b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C85B8u;
    SET_GPR_U32(ctx, 31, 0x2C85C0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C85B8u, 0x2C85C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C85C0u;
label_2c85c0:
    // 0x2c85c0: 0xaf800718  sw          $zero, 0x718($gp)
    ctx->pc = 0x2c85c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1816), GPR_U32(ctx, 0));
label_2c85c4:
    // 0x2c85c4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C85C4u;
    {
        const bool branch_taken_0x2c85c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C85C4u;
        // 0x2c85c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c85c4) {
            ctx->pc = 0x2C8604u;
            goto label_2c8604;
        }
    }
    ctx->pc = 0x2C85CCu;
    // 0x2c85cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c85ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c85d0: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C85D0u;
    {
        const bool branch_taken_0x2c85d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2c85d0) {
            ctx->pc = 0x2C85D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C85D0u;
            // 0x2c85d4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8608u;
            goto label_2c8608;
        }
    }
    ctx->pc = 0x2C85D8u;
    // 0x2c85d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c85d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c85dc: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C85DCu;
    SET_GPR_U32(ctx, 31, 0x2C85E4u);
    ctx->pc = 0x2C85E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C85DCu;
    // 0x2c85e0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C85DCu, 0x2C85E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C85E4u;
label_2c85e4:
    // 0x2c85e4: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C85E4u;
    SET_GPR_U32(ctx, 31, 0x2C85ECu);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C85E4u, 0x2C85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C85ECu;
label_2c85ec:
    // 0x2c85ec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c85ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c85f0: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C85F0u;
    SET_GPR_U32(ctx, 31, 0x2C85F8u);
    ctx->pc = 0x2C85F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C85F0u;
    // 0x2c85f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C85F0u, 0x2C85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C85F8u;
label_2c85f8:
    // 0x2c85f8: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x2c85f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x2c85fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2c85fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2c8600: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c8600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c8604:
    // 0x2c8604: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c8604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c8608:
    // 0x2c8608: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c860c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C860Cu;
        // 0x2c8610: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C860Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8614u;
    // 0x2c8614: 0x0  nop
    ctx->pc = 0x2c8614u;
    // NOP
}
