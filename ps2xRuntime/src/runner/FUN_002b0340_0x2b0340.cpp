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

// Function: FUN_002b0340
// Address: 0x2b0340 - 0x2b03c8
void FUN_002b0340_0x2b0340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0340_0x2b0340");
#endif

    switch (ctx->pc) {
        case 0x2b036cu: goto label_2b036c;
        case 0x2b0384u: goto label_2b0384;
        case 0x2b03a0u: goto label_2b03a0;
        default: break;
    }

    ctx->pc = 0x2b0340u;

    // 0x2b0340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b0340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b0344: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b0344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b0348: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b034c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b034cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b0350: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b0350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0354: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b0358: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b0358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b035c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b035cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0360: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b0360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b0364: 0xc0abfea  jal         func_2AFFA8
    ctx->pc = 0x2B0364u;
    SET_GPR_U32(ctx, 31, 0x2B036Cu);
    ctx->pc = 0x2B0368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0364u;
    // 0x2b0368: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFA8u, 0x2B0364u, 0x2B036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B036Cu;
label_2b036c:
    // 0x2b036c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b036cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0370: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b0370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0374: 0x24a50ef8  addiu       $a1, $a1, 0xEF8
    ctx->pc = 0x2b0374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3832));
    // 0x2b0378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b037c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B037Cu;
    SET_GPR_U32(ctx, 31, 0x2B0384u);
    ctx->pc = 0x2B0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B037Cu;
    // 0x2b0380: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B037Cu, 0x2B0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0384u;
label_2b0384:
    // 0x2b0384: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B0384u;
    {
        const bool branch_taken_0x2b0384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0384u;
        // 0x2b0388: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0384) {
            ctx->pc = 0x2B03A8u;
            goto label_2b03a8;
        }
    }
    ctx->pc = 0x2B038Cu;
    // 0x2b038c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b038cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0390: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b0390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b0394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0398: 0xc0ac062  jal         func_2B0188
    ctx->pc = 0x2B0398u;
    SET_GPR_U32(ctx, 31, 0x2B03A0u);
    ctx->pc = 0x2B039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0398u;
    // 0x2b039c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0188u, 0x2B0398u, 0x2B03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03A0u;
label_2b03a0:
    // 0x2b03a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B03A0u;
    {
        const bool branch_taken_0x2b03a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B03A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B03A0u;
        // 0x2b03a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b03a0) {
            ctx->pc = 0x2B03B4u;
            goto label_2b03b4;
        }
    }
    ctx->pc = 0x2B03A8u;
label_2b03a8:
    // 0x2b03a8: 0x9043d768  lbu         $v1, -0x2898($v0)
    ctx->pc = 0x2b03a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956904)));
    // 0x2b03ac: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2b03acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b03b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b03b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b03b4:
    // 0x2b03b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b03b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b03b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b03b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b03bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b03bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b03c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B03C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B03C0u;
        // 0x2b03c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B03C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B03C8u;
}
