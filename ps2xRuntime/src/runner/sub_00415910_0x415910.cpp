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

// Function: sub_00415910
// Address: 0x415910 - 0x415960
void sub_00415910_0x415910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415910_0x415910");
#endif

    switch (ctx->pc) {
        case 0x415924u: goto label_415924;
        case 0x415938u: goto label_415938;
        default: break;
    }

    ctx->pc = 0x415910u;

    // 0x415910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x415910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x415914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x415914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x415918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41591c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x41591Cu;
    SET_GPR_U32(ctx, 31, 0x415924u);
    ctx->pc = 0x415920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41591Cu;
    // 0x415920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x41591Cu, 0x415924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415924u;
label_415924:
    // 0x415924: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x415924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x415928: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x415928u;
    {
        const bool branch_taken_0x415928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x415928) {
            ctx->pc = 0x41592Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415928u;
            // 0x41592c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x415948u;
            goto label_415948;
        }
    }
    ctx->pc = 0x415930u;
    // 0x415930: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x415930u;
    SET_GPR_U32(ctx, 31, 0x415938u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x415930u, 0x415938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415938u;
label_415938:
    // 0x415938: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x415938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x41593c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x41593Cu;
    {
        const bool branch_taken_0x41593c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x415940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41593Cu;
        // 0x415940: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41593c) {
            ctx->pc = 0x41594Cu;
            goto label_41594c;
        }
    }
    ctx->pc = 0x415944u;
    // 0x415944: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x415944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_415948:
    // 0x415948: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x415948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_41594c:
    // 0x41594c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41594cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415950: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x415950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415954: 0x3e00008  jr          $ra
    ctx->pc = 0x415954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415954u;
        // 0x415958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41595Cu;
    // 0x41595c: 0x0  nop
    ctx->pc = 0x41595cu;
    // NOP
}
