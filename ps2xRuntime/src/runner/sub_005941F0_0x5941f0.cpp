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

// Function: sub_005941F0
// Address: 0x5941f0 - 0x594238
void sub_005941F0_0x5941f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005941F0_0x5941f0");
#endif

    switch (ctx->pc) {
        case 0x59421cu: goto label_59421c;
        case 0x594224u: goto label_594224;
        default: break;
    }

    ctx->pc = 0x5941f0u;

    // 0x5941f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5941f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5941f4: 0x8f8296e0  lw          $v0, -0x6920($gp)
    ctx->pc = 0x5941f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x5941f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5941f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5941fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5941fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594200: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x594200u;
    {
        const bool branch_taken_0x594200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594200u;
        // 0x594204: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594200) {
            ctx->pc = 0x594224u;
            goto label_594224;
        }
    }
    ctx->pc = 0x594208u;
    // 0x594208: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x594208u;
    {
        const bool branch_taken_0x594208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x594208) {
            ctx->pc = 0x59420Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594208u;
            // 0x59420c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594228u;
            goto label_594228;
        }
    }
    ctx->pc = 0x594210u;
    // 0x594210: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x594210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x594214: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x594214u;
    SET_GPR_U32(ctx, 31, 0x59421Cu);
    ctx->pc = 0x594218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594214u;
    // 0x594218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x594214u, 0x59421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59421Cu;
label_59421c:
    // 0x59421c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x59421Cu;
    SET_GPR_U32(ctx, 31, 0x594224u);
    ctx->pc = 0x594220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59421Cu;
    // 0x594220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x59421Cu, 0x594224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594224u;
label_594224:
    // 0x594224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_594228:
    // 0x594228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59422c: 0x3e00008  jr          $ra
    ctx->pc = 0x59422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59422Cu;
        // 0x594230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594234u;
    // 0x594234: 0x0  nop
    ctx->pc = 0x594234u;
    // NOP
}
