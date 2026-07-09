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

// Function: sub_00541AE0
// Address: 0x541ae0 - 0x541b20
void sub_00541AE0_0x541ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00541AE0_0x541ae0");
#endif

    switch (ctx->pc) {
        case 0x541af8u: goto label_541af8;
        case 0x541b00u: goto label_541b00;
        default: break;
    }

    ctx->pc = 0x541ae0u;

    // 0x541ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x541ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x541ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x541ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x541ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x541ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x541aec: 0x90850b32  lbu         $a1, 0xB32($a0)
    ctx->pc = 0x541aecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2866)));
    // 0x541af0: 0xc19254e  jal         func_649538
    ctx->pc = 0x541AF0u;
    SET_GPR_U32(ctx, 31, 0x541AF8u);
    ctx->pc = 0x541AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541AF0u;
    // 0x541af4: 0x90840b30  lbu         $a0, 0xB30($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x541AF0u, 0x541AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541AF8u;
label_541af8:
    // 0x541af8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x541AF8u;
    SET_GPR_U32(ctx, 31, 0x541B00u);
    ctx->pc = 0x541AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541AF8u;
    // 0x541afc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x541AF8u, 0x541B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541B00u;
label_541b00:
    // 0x541b00: 0x38430010  xori        $v1, $v0, 0x10
    ctx->pc = 0x541b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x541b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x541b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x541b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x541b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x541b0c: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x541b0cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x541b10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x541b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x541b14: 0x3e00008  jr          $ra
    ctx->pc = 0x541B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541B14u;
        // 0x541b18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541B1Cu;
    // 0x541b1c: 0x0  nop
    ctx->pc = 0x541b1cu;
    // NOP
}
