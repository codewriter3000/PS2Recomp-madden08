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

// Function: sub_005645C8
// Address: 0x5645c8 - 0x564650
void sub_005645C8_0x5645c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005645C8_0x5645c8");
#endif

    switch (ctx->pc) {
        case 0x564600u: goto label_564600;
        case 0x564638u: goto label_564638;
        default: break;
    }

    ctx->pc = 0x5645c8u;

    // 0x5645c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5645c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5645cc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5645ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5645d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5645d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5645d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5645d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5645d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5645d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5645dc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x5645dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5645e0: 0x10450010  beq         $v0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5645E0u;
    {
        const bool branch_taken_0x5645e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x5645E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5645E0u;
        // 0x5645e4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5645e0) {
            ctx->pc = 0x564624u;
            goto label_564624;
        }
    }
    ctx->pc = 0x5645E8u;
    // 0x5645e8: 0x95030004  lhu         $v1, 0x4($t0)
    ctx->pc = 0x5645e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x5645ec: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x5645ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5645f0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5645F0u;
    {
        const bool branch_taken_0x5645f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5645F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5645F0u;
        // 0x5645f4: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5645f0) {
            ctx->pc = 0x564624u;
            goto label_564624;
        }
    }
    ctx->pc = 0x5645F8u;
    // 0x5645f8: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x5645f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5645fc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5645fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_564600:
    // 0x564600: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x564600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x564604: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x564604u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x564608: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x564608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x56460c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x56460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x564610: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x564610u;
    {
        const bool branch_taken_0x564610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x564614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564610u;
        // 0x564614: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564610) {
            ctx->pc = 0x564628u;
            goto label_564628;
        }
    }
    ctx->pc = 0x564618u;
    // 0x564618: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x564618u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x56461c: 0x1446fff8  bne         $v0, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x56461Cu;
    {
        const bool branch_taken_0x56461c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x564620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56461Cu;
        // 0x564620: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56461c) {
            ctx->pc = 0x564600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_564600;
        }
    }
    ctx->pc = 0x564624u;
label_564624:
    // 0x564624: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x564624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_564628:
    // 0x564628: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x564628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x56462c: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x56462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x564630: 0xc1591b6  jal         func_5646D8
    ctx->pc = 0x564630u;
    SET_GPR_U32(ctx, 31, 0x564638u);
    ctx->pc = 0x564634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564630u;
    // 0x564634: 0x94440006  lhu         $a0, 0x6($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5646D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5646D8u, 0x564630u, 0x564638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564638u;
label_564638:
    // 0x564638: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x564638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x56463c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x56463cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x564640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564644: 0x3e00008  jr          $ra
    ctx->pc = 0x564644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564644u;
        // 0x564648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56464Cu;
    // 0x56464c: 0x0  nop
    ctx->pc = 0x56464cu;
    // NOP
}
