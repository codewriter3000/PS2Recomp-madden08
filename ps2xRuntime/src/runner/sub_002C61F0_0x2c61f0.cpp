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

// Function: sub_002C61F0
// Address: 0x2c61f0 - 0x2c6240
void sub_002C61F0_0x2c61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C61F0_0x2c61f0");
#endif

    switch (ctx->pc) {
        case 0x2c6204u: goto label_2c6204;
        case 0x2c6214u: goto label_2c6214;
        case 0x2c621cu: goto label_2c621c;
        case 0x2c6224u: goto label_2c6224;
        case 0x2c622cu: goto label_2c622c;
        default: break;
    }

    ctx->pc = 0x2c61f0u;

    // 0x2c61f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c61f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c61f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c61f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c61f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c61fc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x2C61FCu;
    SET_GPR_U32(ctx, 31, 0x2C6204u);
    ctx->pc = 0x2C6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C61FCu;
    // 0x2c6200: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x2C61FCu, 0x2C6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6204u;
label_2c6204:
    // 0x2c6204: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2c6204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2c6208: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x2c6208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x2c620c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x2C620Cu;
    SET_GPR_U32(ctx, 31, 0x2C6214u);
    ctx->pc = 0x2C6210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C620Cu;
    // 0x2c6210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x2C620Cu, 0x2C6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6214u;
label_2c6214:
    // 0x2c6214: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x2C6214u;
    SET_GPR_U32(ctx, 31, 0x2C621Cu);
    ctx->pc = 0x2C6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6214u;
    // 0x2c6218: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x2C6214u, 0x2C621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C621Cu;
label_2c621c:
    // 0x2c621c: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x2C621Cu;
    SET_GPR_U32(ctx, 31, 0x2C6224u);
    ctx->pc = 0x2C6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C621Cu;
    // 0x2c6220: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x2C621Cu, 0x2C6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6224u;
label_2c6224:
    // 0x2c6224: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C6224u;
    SET_GPR_U32(ctx, 31, 0x2C622Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C6224u, 0x2C622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C622Cu;
label_2c622c:
    // 0x2c622c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c622cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c6230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6234: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6234u;
        // 0x2c6238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C623Cu;
    // 0x2c623c: 0x0  nop
    ctx->pc = 0x2c623cu;
    // NOP
}
