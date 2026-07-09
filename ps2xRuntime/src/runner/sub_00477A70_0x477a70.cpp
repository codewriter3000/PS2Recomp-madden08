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

// Function: sub_00477A70
// Address: 0x477a70 - 0x477ae0
void sub_00477A70_0x477a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477A70_0x477a70");
#endif

    switch (ctx->pc) {
        case 0x477a9cu: goto label_477a9c;
        case 0x477ab4u: goto label_477ab4;
        default: break;
    }

    ctx->pc = 0x477a70u;

    // 0x477a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x477a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x477a74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x477a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x477a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477a80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x477a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477a84: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x477a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x477a88: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x477a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x477a8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x477A8Cu;
    {
        const bool branch_taken_0x477a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477A8Cu;
        // 0x477a90: 0x8e031c44  lw          $v1, 0x1C44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477a8c) {
            ctx->pc = 0x477AA4u;
            goto label_477aa4;
        }
    }
    ctx->pc = 0x477A94u;
    // 0x477a94: 0xc11de9a  jal         func_477A68
    ctx->pc = 0x477A94u;
    SET_GPR_U32(ctx, 31, 0x477A9Cu);
    ctx->pc = 0x477A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477A94u;
    // 0x477a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A68u, 0x477A94u, 0x477A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477A9Cu;
label_477a9c:
    // 0x477a9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x477A9Cu;
    {
        const bool branch_taken_0x477a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477A9Cu;
        // 0x477aa0: 0x8e031c48  lw          $v1, 0x1C48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477a9c) {
            ctx->pc = 0x477AB8u;
            goto label_477ab8;
        }
    }
    ctx->pc = 0x477AA4u;
label_477aa4:
    // 0x477aa4: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x477AA4u;
    {
        const bool branch_taken_0x477aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x477aa4) {
            ctx->pc = 0x477AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477AA4u;
            // 0x477aa8: 0x8e031c48  lw          $v1, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477AB8u;
            goto label_477ab8;
        }
    }
    ctx->pc = 0x477AACu;
    // 0x477aac: 0xc11f26a  jal         func_47C9A8
    ctx->pc = 0x477AACu;
    SET_GPR_U32(ctx, 31, 0x477AB4u);
    ctx->pc = 0x477AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477AACu;
    // 0x477ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C9A8u, 0x477AACu, 0x477AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477AB4u;
label_477ab4:
    // 0x477ab4: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x477ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_477ab8:
    // 0x477ab8: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x477ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x477abc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x477ABCu;
    {
        const bool branch_taken_0x477abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477ABCu;
        // 0x477ac0: 0x2402ffef  addiu       $v0, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477abc) {
            ctx->pc = 0x477ACCu;
            goto label_477acc;
        }
    }
    ctx->pc = 0x477AC4u;
    // 0x477ac4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x477ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x477ac8: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x477ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
label_477acc:
    // 0x477acc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x477accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x477ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x477AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477AD4u;
        // 0x477ad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477ADCu;
    // 0x477adc: 0x0  nop
    ctx->pc = 0x477adcu;
    // NOP
}
