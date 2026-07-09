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

// Function: sub_0047CC70
// Address: 0x47cc70 - 0x47cce8
void sub_0047CC70_0x47cc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CC70_0x47cc70");
#endif

    switch (ctx->pc) {
        case 0x47cc9cu: goto label_47cc9c;
        case 0x47ccb8u: goto label_47ccb8;
        default: break;
    }

    ctx->pc = 0x47cc70u;

    // 0x47cc70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47cc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47cc74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47cc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47cc78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47cc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cc7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47cc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47cc80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47cc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47cc84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x47cc84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cc88: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47cc88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x47cc8c: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47cc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91269Cu));
    // 0x47cc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cc94: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x47CC94u;
    SET_GPR_U32(ctx, 31, 0x47CC9Cu);
    ctx->pc = 0x47CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC94u;
    // 0x47cc98: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x47CC94u, 0x47CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC9Cu;
label_47cc9c:
    // 0x47cc9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x47cca0: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47cca0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91269Cu));
    // 0x47cca4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47cca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cca8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x47cca8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x47ccac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47ccacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ccb0: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x47CCB0u;
    SET_GPR_U32(ctx, 31, 0x47CCB8u);
    ctx->pc = 0x47CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CCB0u;
    // 0x47ccb4: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x47CCB0u, 0x47CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CCB8u;
label_47ccb8:
    // 0x47ccb8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x47ccb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x47ccbc: 0x8c6326a4  lw          $v1, 0x26A4($v1)
    ctx->pc = 0x47ccbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9126A4u));
    // 0x47ccc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47ccc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47ccc4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x47ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x47ccc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47ccc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47cccc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47ccccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47ccd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ccd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ccd4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x47ccd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x47ccd8: 0xac2326a4  sw          $v1, 0x26A4($at)
    ctx->pc = 0x47ccd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9126A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126A4u, _value); } while (0);
    // 0x47ccdc: 0x3e00008  jr          $ra
    ctx->pc = 0x47CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CCDCu;
        // 0x47cce0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CCE4u;
    // 0x47cce4: 0x0  nop
    ctx->pc = 0x47cce4u;
    // NOP
}
