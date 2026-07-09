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

// Function: sub_002860A0
// Address: 0x2860a0 - 0x286108
void sub_002860A0_0x2860a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002860A0_0x2860a0");
#endif

    switch (ctx->pc) {
        case 0x2860c0u: goto label_2860c0;
        case 0x2860d0u: goto label_2860d0;
        default: break;
    }

    ctx->pc = 0x2860a0u;

    // 0x2860a0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2860a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2860a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2860a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2860a8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2860a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2860ac: 0x24691a00  addiu       $t1, $v1, 0x1A00
    ctx->pc = 0x2860acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6656));
    // 0x2860b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2860b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2860b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2860b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2860b8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2860b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2860bc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2860bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2860c0:
    // 0x2860c0: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x2860c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2860c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2860c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2860c8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2860c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2860cc: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x2860ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_2860d0:
    // 0x2860d0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2860d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2860d4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2860d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2860d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2860d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2860dc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2860dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2860e0: 0x0  nop
    ctx->pc = 0x2860e0u;
    // NOP
    // 0x2860e4: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2860E4u;
    {
        const bool branch_taken_0x2860e4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x2860E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860E4u;
        // 0x2860e8: 0x43380b  movn        $a3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2860e4) {
            ctx->pc = 0x2860D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2860d0;
        }
    }
    ctx->pc = 0x2860ECu;
    // 0x2860ec: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x2860ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2860f0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2860f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2860f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2860F4u;
    {
        const bool branch_taken_0x2860f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2860F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860F4u;
        // 0x2860f8: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2860f4) {
            ctx->pc = 0x2860C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2860c0;
        }
    }
    ctx->pc = 0x2860FCu;
    // 0x2860fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2860FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860FCu;
        // 0x286100: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2860FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286104u;
    // 0x286104: 0x0  nop
    ctx->pc = 0x286104u;
    // NOP
}
