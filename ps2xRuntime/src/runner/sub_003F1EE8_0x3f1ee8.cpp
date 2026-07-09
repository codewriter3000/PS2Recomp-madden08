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

// Function: sub_003F1EE8
// Address: 0x3f1ee8 - 0x3f1f38
void sub_003F1EE8_0x3f1ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1EE8_0x3f1ee8");
#endif

    switch (ctx->pc) {
        case 0x3f1f08u: goto label_3f1f08;
        case 0x3f1f24u: goto label_3f1f24;
        default: break;
    }

    ctx->pc = 0x3f1ee8u;

    // 0x3f1ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f1ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f1eec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f1eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1ef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f1ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f1ef4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f1ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f1ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f1ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f1efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f1f00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F1F00u;
    SET_GPR_U32(ctx, 31, 0x3F1F08u);
    ctx->pc = 0x3F1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1F00u;
    // 0x3f1f04: 0x26045480  addiu       $a0, $s0, 0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 21632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F1F00u, 0x3F1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1F08u;
label_3f1f08:
    // 0x3f1f08: 0x8e0554e4  lw          $a1, 0x54E4($s0)
    ctx->pc = 0x3f1f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21732)));
    // 0x3f1f0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f1f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f1f10: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f1f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f1f14: 0xae005478  sw          $zero, 0x5478($s0)
    ctx->pc = 0x3f1f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21624), GPR_U32(ctx, 0));
    // 0x3f1f18: 0xae005474  sw          $zero, 0x5474($s0)
    ctx->pc = 0x3f1f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21620), GPR_U32(ctx, 0));
    // 0x3f1f1c: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3F1F1Cu;
    SET_GPR_U32(ctx, 31, 0x3F1F24u);
    ctx->pc = 0x3F1F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1F1Cu;
    // 0x3f1f20: 0xae02547c  sw          $v0, 0x547C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 21628), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3F1F1Cu, 0x3F1F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1F24u;
label_3f1f24:
    // 0x3f1f24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f1f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f1f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f1f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f1f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1F2Cu;
        // 0x3f1f30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1F34u;
    // 0x3f1f34: 0x0  nop
    ctx->pc = 0x3f1f34u;
    // NOP
}
