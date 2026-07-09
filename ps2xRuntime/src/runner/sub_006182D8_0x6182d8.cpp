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

// Function: sub_006182D8
// Address: 0x6182d8 - 0x618330
void sub_006182D8_0x6182d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006182D8_0x6182d8");
#endif

    switch (ctx->pc) {
        case 0x6182fcu: goto label_6182fc;
        case 0x618318u: goto label_618318;
        default: break;
    }

    ctx->pc = 0x6182d8u;

    // 0x6182d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6182d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6182dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6182dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6182e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6182e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6182e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6182e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6182e8: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x6182e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x6182ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6182ECu;
    {
        const bool branch_taken_0x6182ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6182F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6182ECu;
        // 0x6182f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6182ec) {
            ctx->pc = 0x61831Cu;
            goto label_61831c;
        }
    }
    ctx->pc = 0x6182F4u;
    // 0x6182f4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6182F4u;
    SET_GPR_U32(ctx, 31, 0x6182FCu);
    ctx->pc = 0x6182F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6182F4u;
    // 0x6182f8: 0x92040014  lbu         $a0, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6182F4u, 0x6182FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6182FCu;
label_6182fc:
    // 0x6182fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6182fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x618300: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x618300u;
    {
        const bool branch_taken_0x618300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x618300) {
            ctx->pc = 0x618304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618300u;
            // 0x618304: 0x92040014  lbu         $a0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618310u;
            goto label_618310;
        }
    }
    ctx->pc = 0x618308u;
    // 0x618308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x618308u;
    {
        const bool branch_taken_0x618308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618308u;
        // 0x61830c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618308) {
            ctx->pc = 0x61831Cu;
            goto label_61831c;
        }
    }
    ctx->pc = 0x618310u;
label_618310:
    // 0x618310: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x618310u;
    SET_GPR_U32(ctx, 31, 0x618318u);
    ctx->pc = 0x618314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618310u;
    // 0x618314: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x618310u, 0x618318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618318u;
label_618318:
    // 0x618318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x618318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_61831c:
    // 0x61831c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61831cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618324: 0x3e00008  jr          $ra
    ctx->pc = 0x618324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618324u;
        // 0x618328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61832Cu;
    // 0x61832c: 0x0  nop
    ctx->pc = 0x61832cu;
    // NOP
}
