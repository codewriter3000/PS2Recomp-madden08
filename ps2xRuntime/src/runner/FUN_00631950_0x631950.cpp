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

// Function: FUN_00631950
// Address: 0x631950 - 0x6319b0
void FUN_00631950_0x631950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00631950_0x631950");
#endif

    switch (ctx->pc) {
        case 0x631968u: goto label_631968;
        default: break;
    }

    ctx->pc = 0x631950u;

    // 0x631950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x631950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x631954: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x631954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x631958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x631958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x63195c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63195cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x631960: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x631960u;
    SET_GPR_U32(ctx, 31, 0x631968u);
    ctx->pc = 0x631964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631960u;
    // 0x631964: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x631960u, 0x631968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631968u;
label_631968:
    // 0x631968: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x631968u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63196c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631970: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x631970u;
    {
        const bool branch_taken_0x631970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x631974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631970u;
        // 0x631974: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631970) {
            ctx->pc = 0x631994u;
            goto label_631994;
        }
    }
    ctx->pc = 0x631978u;
    // 0x631978: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x631978u;
    {
        const bool branch_taken_0x631978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631978u;
        // 0x63197c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631978) {
            ctx->pc = 0x6319A0u;
            goto label_6319a0;
        }
    }
    ctx->pc = 0x631980u;
    // 0x631980: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x631980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x631984: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x631984u;
    {
        const bool branch_taken_0x631984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x631988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631984u;
        // 0x631988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631984) {
            ctx->pc = 0x63199Cu;
            goto label_63199c;
        }
    }
    ctx->pc = 0x63198Cu;
    // 0x63198c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63198Cu;
    {
        const bool branch_taken_0x63198c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63198Cu;
        // 0x631990: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63198c) {
            ctx->pc = 0x6319A4u;
            goto label_6319a4;
        }
    }
    ctx->pc = 0x631994u;
label_631994:
    // 0x631994: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x631994u;
    {
        const bool branch_taken_0x631994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631994u;
        // 0x631998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631994) {
            ctx->pc = 0x6319A0u;
            goto label_6319a0;
        }
    }
    ctx->pc = 0x63199Cu;
label_63199c:
    // 0x63199c: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x63199cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
label_6319a0:
    // 0x6319a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6319a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6319a4:
    // 0x6319a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6319a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6319a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6319A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6319ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6319A8u;
        // 0x6319ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6319A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6319B0u;
}
