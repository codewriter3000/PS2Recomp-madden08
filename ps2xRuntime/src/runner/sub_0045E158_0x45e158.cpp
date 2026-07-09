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

// Function: sub_0045E158
// Address: 0x45e158 - 0x45e1a8
void sub_0045E158_0x45e158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045E158_0x45e158");
#endif

    switch (ctx->pc) {
        case 0x45e16cu: goto label_45e16c;
        default: break;
    }

    ctx->pc = 0x45e158u;

    // 0x45e158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45e158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45e15c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45e15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45e160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45e164: 0xc115cd0  jal         func_457340
    ctx->pc = 0x45E164u;
    SET_GPR_U32(ctx, 31, 0x45E16Cu);
    ctx->pc = 0x45E168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E164u;
    // 0x45e168: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45E164u, 0x45E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E16Cu;
label_45e16c:
    // 0x45e16c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45e170: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45e170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e174: 0x24635e80  addiu       $v1, $v1, 0x5E80
    ctx->pc = 0x45e174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24192));
    // 0x45e178: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45e178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x45e17c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45e17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45e180: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45e180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45e184: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45e184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x45e188: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x45e188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x45e18c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x45e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x45e190: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x45e190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x45e194: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45e194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45e198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45e19c: 0x3e00008  jr          $ra
    ctx->pc = 0x45E19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E19Cu;
        // 0x45e1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E1A4u;
    // 0x45e1a4: 0x0  nop
    ctx->pc = 0x45e1a4u;
    // NOP
}
