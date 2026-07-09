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

// Function: sub_0048D740
// Address: 0x48d740 - 0x48d7b8
void sub_0048D740_0x48d740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D740_0x48d740");
#endif

    switch (ctx->pc) {
        case 0x48d764u: goto label_48d764;
        case 0x48d770u: goto label_48d770;
        case 0x48d77cu: goto label_48d77c;
        case 0x48d794u: goto label_48d794;
        case 0x48d79cu: goto label_48d79c;
        case 0x48d7a4u: goto label_48d7a4;
        default: break;
    }

    ctx->pc = 0x48d740u;

    // 0x48d740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48d744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48d748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48d74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d750: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x48d750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48d754: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x48D754u;
    {
        const bool branch_taken_0x48d754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d754) {
            ctx->pc = 0x48D758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D754u;
            // 0x48d758: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D7A8u;
            goto label_48d7a8;
        }
    }
    ctx->pc = 0x48D75Cu;
    // 0x48d75c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x48D75Cu;
    SET_GPR_U32(ctx, 31, 0x48D764u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x48D75Cu, 0x48D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D764u;
label_48d764:
    // 0x48d764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x48d764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48d768: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x48D768u;
    SET_GPR_U32(ctx, 31, 0x48D770u);
    ctx->pc = 0x48D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D768u;
    // 0x48d76c: 0x24840170  addiu       $a0, $a0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x48D768u, 0x48D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D770u;
label_48d770:
    // 0x48d770: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x48d770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48d774: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x48D774u;
    SET_GPR_U32(ctx, 31, 0x48D77Cu);
    ctx->pc = 0x48D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D774u;
    // 0x48d778: 0xc44c0018  lwc1        $f12, 0x18($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x48D774u, 0x48D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D77Cu;
label_48d77c:
    // 0x48d77c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x48d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48d780: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48d780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48d784: 0x8c430068  lw          $v1, 0x68($v0)
    ctx->pc = 0x48d784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x48d788: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x48d788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x48d78c: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x48D78Cu;
    SET_GPR_U32(ctx, 31, 0x48D794u);
    ctx->pc = 0x48D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D78Cu;
    // 0x48d790: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x48D78Cu, 0x48D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D794u;
label_48d794:
    // 0x48d794: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x48D794u;
    SET_GPR_U32(ctx, 31, 0x48D79Cu);
    ctx->pc = 0x48D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D794u;
    // 0x48d798: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x48D794u, 0x48D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D79Cu;
label_48d79c:
    // 0x48d79c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x48D79Cu;
    SET_GPR_U32(ctx, 31, 0x48D7A4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x48D79Cu, 0x48D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D7A4u;
label_48d7a4:
    // 0x48d7a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48d7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48d7a8:
    // 0x48d7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48d7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x48D7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D7ACu;
        // 0x48d7b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D7B4u;
    // 0x48d7b4: 0x0  nop
    ctx->pc = 0x48d7b4u;
    // NOP
}
