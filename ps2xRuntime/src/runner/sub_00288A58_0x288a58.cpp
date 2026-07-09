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

// Function: sub_00288A58
// Address: 0x288a58 - 0x288ac0
void sub_00288A58_0x288a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288A58_0x288a58");
#endif

    switch (ctx->pc) {
        case 0x288a6cu: goto label_288a6c;
        case 0x288a74u: goto label_288a74;
        case 0x288a88u: goto label_288a88;
        default: break;
    }

    ctx->pc = 0x288a58u;

    // 0x288a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x288a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x288a5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x288a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x288a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x288a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x288a64: 0xc0a2502  jal         func_289408
    ctx->pc = 0x288A64u;
    SET_GPR_U32(ctx, 31, 0x288A6Cu);
    ctx->pc = 0x288A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288A64u;
    // 0x288a68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289408u, 0x288A64u, 0x288A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A6Cu;
label_288a6c:
    // 0x288a6c: 0xc0a2548  jal         func_289520
    ctx->pc = 0x288A6Cu;
    SET_GPR_U32(ctx, 31, 0x288A74u);
    ctx->pc = 0x289520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289520u, 0x288A6Cu, 0x288A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A74u;
label_288a74:
    // 0x288a74: 0x9382f7d1  lbu         $v0, -0x82F($gp)
    ctx->pc = 0x288a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965201)));
    // 0x288a78: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x288A78u;
    {
        const bool branch_taken_0x288a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x288a78) {
            ctx->pc = 0x288A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288A78u;
            // 0x288a7c: 0xaf90f7d4  sw          $s0, -0x82C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965204), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288A90u;
            goto label_288a90;
        }
    }
    ctx->pc = 0x288A80u;
    // 0x288a80: 0xc079a50  jal         func_1E6940
    ctx->pc = 0x288A80u;
    SET_GPR_U32(ctx, 31, 0x288A88u);
    ctx->pc = 0x1E6940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6940u, 0x288A80u, 0x288A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A88u;
label_288a88:
    // 0x288a88: 0xa380f7d1  sb          $zero, -0x82F($gp)
    ctx->pc = 0x288a88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965201), (uint8_t)GPR_U32(ctx, 0));
    // 0x288a8c: 0xaf90f7d4  sw          $s0, -0x82C($gp)
    ctx->pc = 0x288a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965204), GPR_U32(ctx, 16));
label_288a90:
    // 0x288a90: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x288a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x288a94: 0xa790f7ca  sh          $s0, -0x836($gp)
    ctx->pc = 0x288a94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965194), (uint16_t)GPR_U32(ctx, 16));
    // 0x288a98: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x288a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x288a9c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x288a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x288aa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x288aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x288aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288aa8: 0xaf82f7bc  sw          $v0, -0x844($gp)
    ctx->pc = 0x288aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965180), GPR_U32(ctx, 2));
    // 0x288aac: 0xaf83f7c0  sw          $v1, -0x840($gp)
    ctx->pc = 0x288aacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965184), GPR_U32(ctx, 3));
    // 0x288ab0: 0xa784f7c8  sh          $a0, -0x838($gp)
    ctx->pc = 0x288ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965192), (uint16_t)GPR_U32(ctx, 4));
    // 0x288ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x288AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288AB4u;
        // 0x288ab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288ABCu;
    // 0x288abc: 0x0  nop
    ctx->pc = 0x288abcu;
    // NOP
}
