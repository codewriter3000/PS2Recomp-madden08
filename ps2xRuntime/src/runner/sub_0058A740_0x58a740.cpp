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

// Function: sub_0058A740
// Address: 0x58a740 - 0x58a7a8
void sub_0058A740_0x58a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A740_0x58a740");
#endif

    switch (ctx->pc) {
        case 0x58a774u: goto label_58a774;
        case 0x58a784u: goto label_58a784;
        case 0x58a794u: goto label_58a794;
        default: break;
    }

    ctx->pc = 0x58a740u;

    // 0x58a740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58a740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58a744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58a748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58a74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a750: 0x8e040f20  lw          $a0, 0xF20($s0)
    ctx->pc = 0x58a750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3872)));
    // 0x58a754: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x58A754u;
    {
        const bool branch_taken_0x58a754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A754u;
        // 0x58a758: 0x938295f4  lbu         $v0, -0x6A0C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a754) {
            ctx->pc = 0x58A794u;
            goto label_58a794;
        }
    }
    ctx->pc = 0x58A75Cu;
    // 0x58a75c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58A75Cu;
    {
        const bool branch_taken_0x58a75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A75Cu;
        // 0x58a760: 0x938295f5  lbu         $v0, -0x6A0B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940149)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a75c) {
            ctx->pc = 0x58A784u;
            goto label_58a784;
        }
    }
    ctx->pc = 0x58A764u;
    // 0x58a764: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58A764u;
    {
        const bool branch_taken_0x58a764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58a764) {
            ctx->pc = 0x58A77Cu;
            goto label_58a77c;
        }
    }
    ctx->pc = 0x58A76Cu;
    // 0x58a76c: 0xc123642  jal         func_48D908
    ctx->pc = 0x58A76Cu;
    SET_GPR_U32(ctx, 31, 0x58A774u);
    ctx->pc = 0x48D908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D908u, 0x58A76Cu, 0x58A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A774u;
label_58a774:
    // 0x58a774: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x58A774u;
    {
        const bool branch_taken_0x58a774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58a774) {
            ctx->pc = 0x58A784u;
            goto label_58a784;
        }
    }
    ctx->pc = 0x58A77Cu;
label_58a77c:
    // 0x58a77c: 0xc123646  jal         func_48D918
    ctx->pc = 0x58A77Cu;
    SET_GPR_U32(ctx, 31, 0x58A784u);
    ctx->pc = 0x48D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D918u, 0x58A77Cu, 0x58A784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A784u;
label_58a784:
    // 0x58a784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58a784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58a788: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58a788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58a78c: 0xc12366c  jal         func_48D9B0
    ctx->pc = 0x58A78Cu;
    SET_GPR_U32(ctx, 31, 0x58A794u);
    ctx->pc = 0x58A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A78Cu;
    // 0x58a790: 0x8e040f20  lw          $a0, 0xF20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D9B0u, 0x58A78Cu, 0x58A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A794u;
label_58a794:
    // 0x58a794: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58a794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a79c: 0x3e00008  jr          $ra
    ctx->pc = 0x58A79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A79Cu;
        // 0x58a7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A7A4u;
    // 0x58a7a4: 0x0  nop
    ctx->pc = 0x58a7a4u;
    // NOP
}
