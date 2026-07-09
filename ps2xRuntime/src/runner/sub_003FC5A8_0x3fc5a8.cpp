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

// Function: sub_003FC5A8
// Address: 0x3fc5a8 - 0x3fc608
void sub_003FC5A8_0x3fc5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC5A8_0x3fc5a8");
#endif

    switch (ctx->pc) {
        case 0x3fc5d8u: goto label_3fc5d8;
        default: break;
    }

    ctx->pc = 0x3fc5a8u;

    // 0x3fc5a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fc5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fc5ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc5b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fc5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fc5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc5b8: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3fc5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3fc5bc: 0x8e034e5c  lw          $v1, 0x4E5C($s0)
    ctx->pc = 0x3fc5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20060)));
    // 0x3fc5c0: 0x8e024e60  lw          $v0, 0x4E60($s0)
    ctx->pc = 0x3fc5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20064)));
    // 0x3fc5c4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fc5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fc5c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3fc5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fc5cc: 0x46382a  slt         $a3, $v0, $a2
    ctx->pc = 0x3fc5ccu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3fc5d0: 0xc0fe4e6  jal         func_3F9398
    ctx->pc = 0x3FC5D0u;
    SET_GPR_U32(ctx, 31, 0x3FC5D8u);
    ctx->pc = 0x3FC5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC5D0u;
    // 0x3fc5d4: 0x47300b  movn        $a2, $v0, $a3 (Delay Slot)
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9398u, 0x3FC5D0u, 0x3FC5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC5D8u;
label_3fc5d8:
    // 0x3fc5d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3fc5d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc5dc: 0x58600005  blezl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC5DCu;
    {
        const bool branch_taken_0x3fc5dc = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x3fc5dc) {
            ctx->pc = 0x3FC5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC5DCu;
            // 0x3fc5e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC5F4u;
            goto label_3fc5f4;
        }
    }
    ctx->pc = 0x3FC5E4u;
    // 0x3fc5e4: 0x8e024e5c  lw          $v0, 0x4E5C($s0)
    ctx->pc = 0x3fc5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20060)));
    // 0x3fc5e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3fc5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fc5ec: 0xae024e5c  sw          $v0, 0x4E5C($s0)
    ctx->pc = 0x3fc5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20060), GPR_U32(ctx, 2));
    // 0x3fc5f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fc5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fc5f4:
    // 0x3fc5f4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3fc5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC5FCu;
        // 0x3fc600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC604u;
    // 0x3fc604: 0x0  nop
    ctx->pc = 0x3fc604u;
    // NOP
}
