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

// Function: FUN_00784120
// Address: 0x784120 - 0x784174
void FUN_00784120_0x784120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784120_0x784120");
#endif

    switch (ctx->pc) {
        case 0x784134u: goto label_784134;
        case 0x784148u: goto label_784148;
        case 0x784158u: goto label_784158;
        default: break;
    }

    ctx->pc = 0x784120u;

    // 0x784120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x784120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x784124: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x784124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x784128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x784128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78412c: 0xc1f2002  jal         func_7C8008
    ctx->pc = 0x78412Cu;
    SET_GPR_U32(ctx, 31, 0x784134u);
    ctx->pc = 0x784130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78412Cu;
    // 0x784130: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8008u, 0x78412Cu, 0x784134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784134u;
label_784134:
    // 0x784134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x784134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784138: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x784138u;
    {
        const bool branch_taken_0x784138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784138u;
        // 0x78413c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784138) {
            ctx->pc = 0x78414Cu;
            goto label_78414c;
        }
    }
    ctx->pc = 0x784140u;
    // 0x784140: 0xc1e1030  jal         func_7840C0
    ctx->pc = 0x784140u;
    SET_GPR_U32(ctx, 31, 0x784148u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784140u, 0x784148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784148u;
label_784148:
    // 0x784148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x784148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78414c:
    // 0x78414c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78414cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784150: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x784150u;
    SET_GPR_U32(ctx, 31, 0x784158u);
    ctx->pc = 0x784154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784150u;
    // 0x784154: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x784150u, 0x784158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784158u;
label_784158:
    // 0x784158: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x784158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x78415c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78415cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784160: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x784160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x784164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x784168: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78416c: 0x3e00008  jr          $ra
    ctx->pc = 0x78416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78416Cu;
        // 0x784170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78416Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784174u;
}
