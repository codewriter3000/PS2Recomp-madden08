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

// Function: sub_004DD1A0
// Address: 0x4dd1a0 - 0x4dd220
void sub_004DD1A0_0x4dd1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DD1A0_0x4dd1a0");
#endif

    switch (ctx->pc) {
        case 0x4dd1d0u: goto label_4dd1d0;
        case 0x4dd1e0u: goto label_4dd1e0;
        case 0x4dd1f4u: goto label_4dd1f4;
        case 0x4dd204u: goto label_4dd204;
        default: break;
    }

    ctx->pc = 0x4dd1a0u;

    // 0x4dd1a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4dd1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4dd1a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4dd1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4dd1a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4dd1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4dd1ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4dd1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4dd1b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4dd1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4dd1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4dd1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4dd1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4dd1bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4dd1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4dd1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x4dd1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dd1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1c8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4DD1C8u;
    SET_GPR_U32(ctx, 31, 0x4DD1D0u);
    ctx->pc = 0x4DD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD1C8u;
    // 0x4dd1cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4DD1C8u, 0x4DD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD1D0u;
label_4dd1d0:
    // 0x4dd1d0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DD1D0u;
    {
        const bool branch_taken_0x4dd1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD1D0u;
        // 0x4dd1d4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd1d0) {
            ctx->pc = 0x4DD204u;
            goto label_4dd204;
        }
    }
    ctx->pc = 0x4DD1D8u;
    // 0x4dd1d8: 0xc1672b8  jal         func_59CAE0
    ctx->pc = 0x4DD1D8u;
    SET_GPR_U32(ctx, 31, 0x4DD1E0u);
    ctx->pc = 0x4DD1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD1D8u;
    // 0x4dd1dc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CAE0u, 0x4DD1D8u, 0x4DD1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD1E0u;
label_4dd1e0:
    // 0x4dd1e0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4dd1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4dd1e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dd1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dd1e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4dd1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1ec: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DD1ECu;
    SET_GPR_U32(ctx, 31, 0x4DD1F4u);
    ctx->pc = 0x4DD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD1ECu;
    // 0x4dd1f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DD1ECu, 0x4DD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD1F4u;
label_4dd1f4:
    // 0x4dd1f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dd1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4dd1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd1fc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4DD1FCu;
    SET_GPR_U32(ctx, 31, 0x4DD204u);
    ctx->pc = 0x4DD200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD1FCu;
    // 0x4dd200: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4DD1FCu, 0x4DD204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD204u;
label_4dd204:
    // 0x4dd204: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4dd204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd208: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4dd208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dd20c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4dd20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dd210: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4dd210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dd214: 0x3e00008  jr          $ra
    ctx->pc = 0x4DD214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD214u;
        // 0x4dd218: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DD214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DD21Cu;
    // 0x4dd21c: 0x0  nop
    ctx->pc = 0x4dd21cu;
    // NOP
}
