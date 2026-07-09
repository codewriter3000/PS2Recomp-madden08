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

// Function: sub_00477A00
// Address: 0x477a00 - 0x477a68
void sub_00477A00_0x477a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477A00_0x477a00");
#endif

    switch (ctx->pc) {
        case 0x477a28u: goto label_477a28;
        case 0x477a38u: goto label_477a38;
        default: break;
    }

    ctx->pc = 0x477a00u;

    // 0x477a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x477a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x477a04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x477a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477a08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x477a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x477a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477a10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477a14: 0x8e021c44  lw          $v0, 0x1C44($s0)
    ctx->pc = 0x477a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
    // 0x477a18: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x477A18u;
    {
        const bool branch_taken_0x477a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x477a18) {
            ctx->pc = 0x477A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477A18u;
            // 0x477a1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477A54u;
            goto label_477a54;
        }
    }
    ctx->pc = 0x477A20u;
    // 0x477a20: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x477A20u;
    SET_GPR_U32(ctx, 31, 0x477A28u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x477A20u, 0x477A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477A28u;
label_477a28:
    // 0x477a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x477a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477a2c: 0xae021c38  sw          $v0, 0x1C38($s0)
    ctx->pc = 0x477a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7224), GPR_U32(ctx, 2));
    // 0x477a30: 0xc11f288  jal         func_47CA20
    ctx->pc = 0x477A30u;
    SET_GPR_U32(ctx, 31, 0x477A38u);
    ctx->pc = 0x477A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477A30u;
    // 0x477a34: 0xae021c34  sw          $v0, 0x1C34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CA20u, 0x477A30u, 0x477A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477A38u;
label_477a38:
    // 0x477a38: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x477a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x477a3c: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x477a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x477a40: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x477a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x477a44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x477a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x477a48: 0xae041c44  sw          $a0, 0x1C44($s0)
    ctx->pc = 0x477a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 4));
    // 0x477a4c: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x477a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
    // 0x477a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x477a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_477a54:
    // 0x477a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x477a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x477a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x477A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477A5Cu;
        // 0x477a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477A64u;
    // 0x477a64: 0x0  nop
    ctx->pc = 0x477a64u;
    // NOP
}
