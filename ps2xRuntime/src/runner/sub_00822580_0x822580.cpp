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

// Function: sub_00822580
// Address: 0x822580 - 0x8225f8
void sub_00822580_0x822580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822580_0x822580");
#endif

    switch (ctx->pc) {
        case 0x8225c0u: goto label_8225c0;
        case 0x8225d8u: goto label_8225d8;
        default: break;
    }

    ctx->pc = 0x822580u;

    // 0x822580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x822580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x822584: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x822584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x822588: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x822588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82258c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x82258cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x822590: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x822590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x822594: 0x8e02fd08  lw          $v0, -0x2F8($s0)
    ctx->pc = 0x822594u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88FD08u));
    // 0x822598: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x822598u;
    {
        const bool branch_taken_0x822598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x82259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822598u;
        // 0x82259c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822598) {
            ctx->pc = 0x8225E4u;
            goto label_8225e4;
        }
    }
    ctx->pc = 0x8225A0u;
    // 0x8225a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8225a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8225a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8225a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8225a8: 0x24422700  addiu       $v0, $v0, 0x2700
    ctx->pc = 0x8225a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9984));
    // 0x8225ac: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8225acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8225b0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x8225b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x8225b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8225b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8225b8: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x8225B8u;
    SET_GPR_U32(ctx, 31, 0x8225C0u);
    ctx->pc = 0x8225BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8225B8u;
    // 0x8225bc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x8225B8u, 0x8225C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8225C0u;
label_8225c0:
    // 0x8225c0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x8225c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x8225c4: 0xae02fd08  sw          $v0, -0x2F8($s0)
    ctx->pc = 0x8225c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294966536), GPR_U32(ctx, 2));
    // 0x8225c8: 0x24632710  addiu       $v1, $v1, 0x2710
    ctx->pc = 0x8225c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10000));
    // 0x8225cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8225ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8225d0: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x8225D0u;
    SET_GPR_U32(ctx, 31, 0x8225D8u);
    ctx->pc = 0x8225D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8225D0u;
    // 0x8225d4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x8225D0u, 0x8225D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8225D8u;
label_8225d8:
    // 0x8225d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8225d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8225dc: 0xac62fd0c  sw          $v0, -0x2F4($v1)
    ctx->pc = 0x8225dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88FD0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88FD0Cu, _value); } while (0);
    // 0x8225e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8225e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8225e4:
    // 0x8225e4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8225e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8225e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8225E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8225ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8225E8u;
        // 0x8225ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8225E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8225F0u;
    // 0x8225f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x8225f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8225f4: 0x0  nop
    ctx->pc = 0x8225f4u;
    // NOP
}
