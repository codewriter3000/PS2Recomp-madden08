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

// Function: FUN_005e1618
// Address: 0x5e1618 - 0x5e1660
void FUN_005e1618_0x5e1618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1618_0x5e1618");
#endif

    switch (ctx->pc) {
        case 0x5e1630u: goto label_5e1630;
        default: break;
    }

    ctx->pc = 0x5e1618u;

    // 0x5e1618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e1618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e161c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e161cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e1620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e1620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1628: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5E1628u;
    SET_GPR_U32(ctx, 31, 0x5E1630u);
    ctx->pc = 0x5E162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1628u;
    // 0x5e162c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5E1628u, 0x5E1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1630u;
label_5e1630:
    // 0x5e1630: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e1630u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1634: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1634u;
    {
        const bool branch_taken_0x5e1634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1634u;
        // 0x5e1638: 0x8f829a24  lw          $v0, -0x65DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1634) {
            ctx->pc = 0x5E164Cu;
            goto label_5e164c;
        }
    }
    ctx->pc = 0x5E163Cu;
    // 0x5e163c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x5e163cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e1640: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5e1640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5e1644: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x5e1644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e1648: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5e1648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5e164c:
    // 0x5e164c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e164cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e1650: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5e1650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1658: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1658u;
        // 0x5e165c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1660u;
}
