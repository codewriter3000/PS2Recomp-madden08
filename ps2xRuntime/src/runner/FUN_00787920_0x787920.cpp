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

// Function: FUN_00787920
// Address: 0x787920 - 0x787970
void FUN_00787920_0x787920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787920_0x787920");
#endif

    switch (ctx->pc) {
        case 0x787944u: goto label_787944;
        case 0x78795cu: goto label_78795c;
        default: break;
    }

    ctx->pc = 0x787920u;

    // 0x787920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787924: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787928: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78792c: 0x8c622050  lw          $v0, 0x2050($v1)
    ctx->pc = 0x78792cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982050u));
    // 0x787930: 0x24702050  addiu       $s0, $v1, 0x2050
    ctx->pc = 0x787930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8272));
    // 0x787934: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787934u;
    {
        const bool branch_taken_0x787934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787934u;
        // 0x787938: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787934) {
            ctx->pc = 0x78795Cu;
            goto label_78795c;
        }
    }
    ctx->pc = 0x78793Cu;
    // 0x78793c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x78793Cu;
    SET_GPR_U32(ctx, 31, 0x787944u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x78793Cu, 0x787944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787944u;
label_787944:
    // 0x787944: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787948: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x78794c: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x78794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x787950: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787954: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787954u;
    SET_GPR_U32(ctx, 31, 0x78795Cu);
    ctx->pc = 0x787958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787954u;
    // 0x787958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787954u, 0x78795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78795Cu;
label_78795c:
    // 0x78795c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78795cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787964: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787964u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787968: 0x3e00008  jr          $ra
    ctx->pc = 0x787968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787968u;
        // 0x78796c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787970u;
}
