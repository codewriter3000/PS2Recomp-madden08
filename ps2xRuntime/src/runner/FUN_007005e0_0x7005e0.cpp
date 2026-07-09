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

// Function: FUN_007005e0
// Address: 0x7005e0 - 0x700630
void FUN_007005e0_0x7005e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007005e0_0x7005e0");
#endif

    switch (ctx->pc) {
        case 0x700600u: goto label_700600;
        case 0x700610u: goto label_700610;
        default: break;
    }

    ctx->pc = 0x7005e0u;

    // 0x7005e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7005e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7005e4: 0x9382c861  lbu         $v0, -0x379F($gp)
    ctx->pc = 0x7005e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953057)));
    // 0x7005e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7005e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7005ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7005ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7005f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7005F0u;
    {
        const bool branch_taken_0x7005f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7005F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005F0u;
        // 0x7005f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7005f0) {
            ctx->pc = 0x70061Cu;
            goto label_70061c;
        }
    }
    ctx->pc = 0x7005F8u;
    // 0x7005f8: 0xc1bdbf2  jal         func_6F6FC8
    ctx->pc = 0x7005F8u;
    SET_GPR_U32(ctx, 31, 0x700600u);
    ctx->pc = 0x6F6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6FC8u, 0x7005F8u, 0x700600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700600u;
label_700600:
    // 0x700600: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x700600u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x700604: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x700604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x700608: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x700608u;
    SET_GPR_U32(ctx, 31, 0x700610u);
    ctx->pc = 0x70060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700608u;
    // 0x70060c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x700608u, 0x700610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700610u;
label_700610:
    // 0x700610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700614: 0xa380c860  sb          $zero, -0x37A0($gp)
    ctx->pc = 0x700614u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953056), (uint8_t)GPR_U32(ctx, 0));
    // 0x700618: 0xa382c861  sb          $v0, -0x379F($gp)
    ctx->pc = 0x700618u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953057), (uint8_t)GPR_U32(ctx, 2));
label_70061c:
    // 0x70061c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70061cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x700624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700628: 0x3e00008  jr          $ra
    ctx->pc = 0x700628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700628u;
        // 0x70062c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700630u;
}
