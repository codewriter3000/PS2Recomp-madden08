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

// Function: sub_002BA8A8
// Address: 0x2ba8a8 - 0x2ba910
void sub_002BA8A8_0x2ba8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA8A8_0x2ba8a8");
#endif

    switch (ctx->pc) {
        case 0x2ba8f4u: goto label_2ba8f4;
        default: break;
    }

    ctx->pc = 0x2ba8a8u;

    // 0x2ba8a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ba8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ba8ac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ba8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ba8b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ba8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ba8b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2ba8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2ba8b8: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2ba8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2ba8bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ba8bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba8c0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2BA8C0u;
    {
        const bool branch_taken_0x2ba8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA8C0u;
        // 0x2ba8c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba8c0) {
            ctx->pc = 0x2BA900u;
            goto label_2ba900;
        }
    }
    ctx->pc = 0x2BA8C8u;
    // 0x2ba8c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ba8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ba8cc: 0x8c422f44  lw          $v0, 0x2F44($v0)
    ctx->pc = 0x2ba8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F44u));
    // 0x2ba8d0: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2ba8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2ba8d4: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x2ba8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ba8d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba8dc: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2ba8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2ba8e0: 0x24a54500  addiu       $a1, $a1, 0x4500
    ctx->pc = 0x2ba8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    // 0x2ba8e4: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x2ba8e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x2ba8e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA8ECu;
    SET_GPR_U32(ctx, 31, 0x2BA8F4u);
    ctx->pc = 0x2BA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA8ECu;
    // 0x2ba8f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA8ECu, 0x2BA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA8F4u;
label_2ba8f4:
    // 0x2ba8f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba8f8: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x2ba8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x2ba8fc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2ba8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ba900:
    // 0x2ba900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba904: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA904u;
        // 0x2ba908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA90Cu;
    // 0x2ba90c: 0x0  nop
    ctx->pc = 0x2ba90cu;
    // NOP
}
