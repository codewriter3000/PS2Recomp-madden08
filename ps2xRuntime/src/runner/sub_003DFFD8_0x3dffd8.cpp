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

// Function: sub_003DFFD8
// Address: 0x3dffd8 - 0x3e0040
void sub_003DFFD8_0x3dffd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DFFD8_0x3dffd8");
#endif

    switch (ctx->pc) {
        case 0x3e0020u: goto label_3e0020;
        default: break;
    }

    ctx->pc = 0x3dffd8u;

    // 0x3dffd8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3dffd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3dffdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3dffdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3dffe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3dffe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3dffe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dffe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dffe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dffe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dffec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3dffecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfff0: 0xffa70078  sd          $a3, 0x78($sp)
    ctx->pc = 0x3dfff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 7));
    // 0x3dfff4: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x3dfff4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dfff8: 0xffa80080  sd          $t0, 0x80($sp)
    ctx->pc = 0x3dfff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 8));
    // 0x3dfffc: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x3dfffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x3e0000: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x3e0000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x3e0004: 0xffaa0090  sd          $t2, 0x90($sp)
    ctx->pc = 0x3e0004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 10));
    // 0x3e0008: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x3e0008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x3e000c: 0xe7ac0068  swc1        $f12, 0x68($sp)
    ctx->pc = 0x3e000cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x3e0010: 0xe7ae006c  swc1        $f14, 0x6C($sp)
    ctx->pc = 0x3e0010u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x3e0014: 0xe7b00070  swc1        $f16, 0x70($sp)
    ctx->pc = 0x3e0014u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x3e0018: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x3E0018u;
    SET_GPR_U32(ctx, 31, 0x3E0020u);
    ctx->pc = 0x3E001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0018u;
    // 0x3e001c: 0xe7b20074  swc1        $f18, 0x74($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x3E0018u, 0x3E0020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0020u;
label_3e0020:
    // 0x3e0020: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x3e0020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3e0024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e0024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e0028: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x3e0028u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e002c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e002cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e0030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0034: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0034u;
        // 0x3e0038: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E003Cu;
    // 0x3e003c: 0x0  nop
    ctx->pc = 0x3e003cu;
    // NOP
}
