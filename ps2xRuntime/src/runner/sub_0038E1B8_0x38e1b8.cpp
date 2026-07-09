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

// Function: sub_0038E1B8
// Address: 0x38e1b8 - 0x38e260
void sub_0038E1B8_0x38e1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E1B8_0x38e1b8");
#endif

    switch (ctx->pc) {
        case 0x38e1d8u: goto label_38e1d8;
        case 0x38e1e0u: goto label_38e1e0;
        case 0x38e1e8u: goto label_38e1e8;
        case 0x38e1f0u: goto label_38e1f0;
        case 0x38e1f8u: goto label_38e1f8;
        case 0x38e244u: goto label_38e244;
        default: break;
    }

    ctx->pc = 0x38e1b8u;

    // 0x38e1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38e1bc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38e1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x38e1c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38e1c4: 0x24c60df0  addiu       $a2, $a2, 0xDF0
    ctx->pc = 0x38e1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3568));
    // 0x38e1c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e1c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e1cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e1d0: 0xc0e3caa  jal         func_38F2A8
    ctx->pc = 0x38E1D0u;
    SET_GPR_U32(ctx, 31, 0x38E1D8u);
    ctx->pc = 0x38E1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1D0u;
    // 0x38e1d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38E1D0u, 0x38E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1D8u;
label_38e1d8:
    // 0x38e1d8: 0xc0daf48  jal         func_36BD20
    ctx->pc = 0x38E1D8u;
    SET_GPR_U32(ctx, 31, 0x38E1E0u);
    ctx->pc = 0x38E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1D8u;
    // 0x38e1dc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD20u, 0x38E1D8u, 0x38E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1E0u;
label_38e1e0:
    // 0x38e1e0: 0xc0d6cc8  jal         func_35B320
    ctx->pc = 0x38E1E0u;
    SET_GPR_U32(ctx, 31, 0x38E1E8u);
    ctx->pc = 0x38E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1E0u;
    // 0x38e1e4: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B320u, 0x38E1E0u, 0x38E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1E8u;
label_38e1e8:
    // 0x38e1e8: 0xc0de6a8  jal         func_379AA0
    ctx->pc = 0x38E1E8u;
    SET_GPR_U32(ctx, 31, 0x38E1F0u);
    ctx->pc = 0x38E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1E8u;
    // 0x38e1ec: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379AA0u, 0x38E1E8u, 0x38E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1F0u;
label_38e1f0:
    // 0x38e1f0: 0xc11714a  jal         func_45C528
    ctx->pc = 0x38E1F0u;
    SET_GPR_U32(ctx, 31, 0x38E1F8u);
    ctx->pc = 0x38E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E1F0u;
    // 0x38e1f4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x38E1F0u, 0x38E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E1F8u;
label_38e1f8:
    // 0x38e1f8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38e1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x38e1fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x38e200: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38e200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x38e204: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x38e204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x38e208: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38e208u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x38e20c: 0x2463dca8  addiu       $v1, $v1, -0x2358
    ctx->pc = 0x38e20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958248));
    // 0x38e210: 0x2484dc30  addiu       $a0, $a0, -0x23D0
    ctx->pc = 0x38e210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958128));
    // 0x38e214: 0x24a5dc08  addiu       $a1, $a1, -0x23F8
    ctx->pc = 0x38e214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
    // 0x38e218: 0x24c6dcf8  addiu       $a2, $a2, -0x2308
    ctx->pc = 0x38e218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958328));
    // 0x38e21c: 0x2442dc58  addiu       $v0, $v0, -0x23A8
    ctx->pc = 0x38e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958168));
    // 0x38e220: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x38e220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x38e224: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x38e228: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x38e228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x38e22c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38e22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x38e230: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x38e230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x38e234: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x38e234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x38e238: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x38e238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x38e23c: 0xc115ad6  jal         func_456B58
    ctx->pc = 0x38E23Cu;
    SET_GPR_U32(ctx, 31, 0x38E244u);
    ctx->pc = 0x38E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E23Cu;
    // 0x38e240: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38E23Cu, 0x38E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E244u;
label_38e244:
    // 0x38e244: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x38e244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x38e248: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38e248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e250: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38e254: 0x3e00008  jr          $ra
    ctx->pc = 0x38E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E254u;
        // 0x38e258: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E25Cu;
    // 0x38e25c: 0x0  nop
    ctx->pc = 0x38e25cu;
    // NOP
}
