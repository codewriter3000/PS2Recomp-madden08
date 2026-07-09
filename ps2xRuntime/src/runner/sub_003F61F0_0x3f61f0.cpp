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

// Function: sub_003F61F0
// Address: 0x3f61f0 - 0x3f6238
void sub_003F61F0_0x3f61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F61F0_0x3f61f0");
#endif

    switch (ctx->pc) {
        case 0x3f6204u: goto label_3f6204;
        case 0x3f6214u: goto label_3f6214;
        case 0x3f621cu: goto label_3f621c;
        case 0x3f6224u: goto label_3f6224;
        default: break;
    }

    ctx->pc = 0x3f61f0u;

    // 0x3f61f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f61f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f61f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f61f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f61f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f61fc: 0xc0fd186  jal         func_3F4618
    ctx->pc = 0x3F61FCu;
    SET_GPR_U32(ctx, 31, 0x3F6204u);
    ctx->pc = 0x3F6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F61FCu;
    // 0x3f6200: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4618u, 0x3F61FCu, 0x3F6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6204u;
label_3f6204:
    // 0x3f6204: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F6204u;
    {
        const bool branch_taken_0x3f6204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f6204) {
            ctx->pc = 0x3F6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6204u;
            // 0x3f6208: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6228u;
            goto label_3f6228;
        }
    }
    ctx->pc = 0x3F620Cu;
    // 0x3f620c: 0xc0fd47e  jal         func_3F51F8
    ctx->pc = 0x3F620Cu;
    SET_GPR_U32(ctx, 31, 0x3F6214u);
    ctx->pc = 0x3F6210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F620Cu;
    // 0x3f6210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F51F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F51F8u, 0x3F620Cu, 0x3F6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6214u;
label_3f6214:
    // 0x3f6214: 0xc0fd3e4  jal         func_3F4F90
    ctx->pc = 0x3F6214u;
    SET_GPR_U32(ctx, 31, 0x3F621Cu);
    ctx->pc = 0x3F6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6214u;
    // 0x3f6218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4F90u, 0x3F6214u, 0x3F621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F621Cu;
label_3f621c:
    // 0x3f621c: 0xc0fd44e  jal         func_3F5138
    ctx->pc = 0x3F621Cu;
    SET_GPR_U32(ctx, 31, 0x3F6224u);
    ctx->pc = 0x3F6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F621Cu;
    // 0x3f6220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5138u, 0x3F621Cu, 0x3F6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6224u;
label_3f6224:
    // 0x3f6224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f6224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f6228:
    // 0x3f6228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f622c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F622Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F622Cu;
        // 0x3f6230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F622Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6234u;
    // 0x3f6234: 0x0  nop
    ctx->pc = 0x3f6234u;
    // NOP
}
