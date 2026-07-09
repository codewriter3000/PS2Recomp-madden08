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

// Function: sub_0025F968
// Address: 0x25f968 - 0x25f9c0
void sub_0025F968_0x25f968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F968_0x25f968");
#endif

    switch (ctx->pc) {
        case 0x25f990u: goto label_25f990;
        default: break;
    }

    ctx->pc = 0x25f968u;

    // 0x25f968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f96c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25f970: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x25f970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x25f974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25f974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25f978: 0x8e025280  lw          $v0, 0x5280($s0)
    ctx->pc = 0x25f978u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885280u));
    // 0x25f97c: 0x26115280  addiu       $s1, $s0, 0x5280
    ctx->pc = 0x25f97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21120));
    // 0x25f980: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25F980u;
    {
        const bool branch_taken_0x25f980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F980u;
        // 0x25f984: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f980) {
            ctx->pc = 0x25F990u;
            goto label_25f990;
        }
    }
    ctx->pc = 0x25F988u;
    // 0x25f988: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25F988u;
    SET_GPR_U32(ctx, 31, 0x25F990u);
    ctx->pc = 0x25F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F988u;
    // 0x25f98c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25F988u, 0x25F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F990u;
label_25f990:
    // 0x25f990: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25f990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25f994: 0xae005280  sw          $zero, 0x5280($s0)
    ctx->pc = 0x25f994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21120), GPR_U32(ctx, 0));
    // 0x25f998: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25f998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25f99c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x25f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x25f9a0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25f9a4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x25f9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x25f9a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25f9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f9ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25f9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x25F9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9B4u;
        // 0x25f9b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F9BCu;
    // 0x25f9bc: 0x0  nop
    ctx->pc = 0x25f9bcu;
    // NOP
}
