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

// Function: sub_0031C128
// Address: 0x31c128 - 0x31c178
void sub_0031C128_0x31c128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C128_0x31c128");
#endif

    switch (ctx->pc) {
        case 0x31c14cu: goto label_31c14c;
        default: break;
    }

    ctx->pc = 0x31c128u;

    // 0x31c128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c12c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c134: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x31c134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c138: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c13c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x31c13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c144: 0xc0c6f22  jal         func_31BC88
    ctx->pc = 0x31C144u;
    SET_GPR_U32(ctx, 31, 0x31C14Cu);
    ctx->pc = 0x31C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C144u;
    // 0x31c148: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BC88u, 0x31C144u, 0x31C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C14Cu;
label_31c14c:
    // 0x31c14c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31c150: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x31c150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x31c154: 0x24637a40  addiu       $v1, $v1, 0x7A40
    ctx->pc = 0x31c154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31296));
    // 0x31c158: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31c158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c15c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31c15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x31c160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c16c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C16Cu;
        // 0x31c170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C174u;
    // 0x31c174: 0x0  nop
    ctx->pc = 0x31c174u;
    // NOP
}
