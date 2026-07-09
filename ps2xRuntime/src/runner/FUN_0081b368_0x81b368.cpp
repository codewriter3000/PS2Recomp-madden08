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

// Function: FUN_0081b368
// Address: 0x81b368 - 0x81b3e0
void FUN_0081b368_0x81b368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b368_0x81b368");
#endif

    switch (ctx->pc) {
        case 0x81b3c8u: goto label_81b3c8;
        default: break;
    }

    ctx->pc = 0x81b368u;

    // 0x81b368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81b368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81b36c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x81b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81b370: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81b370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81b374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81b374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81b378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81b37c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x81b37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x81b380: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x81B380u;
    {
        const bool branch_taken_0x81b380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B380u;
        // 0x81b384: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b380) {
            ctx->pc = 0x81B3A8u;
            goto label_81b3a8;
        }
    }
    ctx->pc = 0x81B388u;
    // 0x81b388: 0x2483ffa7  addiu       $v1, $a0, -0x59
    ctx->pc = 0x81b388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967207));
    // 0x81b38c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x81b38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x81b390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81B390u;
    {
        const bool branch_taken_0x81b390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B390u;
        // 0x81b394: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b390) {
            ctx->pc = 0x81B3A8u;
            goto label_81b3a8;
        }
    }
    ctx->pc = 0x81B398u;
    // 0x81b398: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x81b398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x81b39c: 0x2442dd80  addiu       $v0, $v0, -0x2280
    ctx->pc = 0x81b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958464));
    // 0x81b3a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x81B3A0u;
    {
        const bool branch_taken_0x81b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B3A0u;
        // 0x81b3a4: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b3a0) {
            ctx->pc = 0x81B3C8u;
            goto label_81b3c8;
        }
    }
    ctx->pc = 0x81B3A8u;
label_81b3a8:
    // 0x81b3a8: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x81B3A8u;
    {
        const bool branch_taken_0x81b3a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B3A8u;
        // 0x81b3ac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b3a8) {
            ctx->pc = 0x81B3C0u;
            goto label_81b3c0;
        }
    }
    ctx->pc = 0x81B3B0u;
    // 0x81b3b0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x81b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x81b3b4: 0x2442dcb0  addiu       $v0, $v0, -0x2350
    ctx->pc = 0x81b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958256));
    // 0x81b3b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81B3B8u;
    {
        const bool branch_taken_0x81b3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B3B8u;
        // 0x81b3bc: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b3b8) {
            ctx->pc = 0x81B3C8u;
            goto label_81b3c8;
        }
    }
    ctx->pc = 0x81B3C0u;
label_81b3c0:
    // 0x81b3c0: 0xc206cc4  jal         func_81B310
    ctx->pc = 0x81B3C0u;
    SET_GPR_U32(ctx, 31, 0x81B3C8u);
    ctx->pc = 0x81B310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B310u, 0x81B3C0u, 0x81B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B3C8u;
label_81b3c8:
    // 0x81b3c8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x81b3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x81b3cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b3d0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x81b3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x81b3d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81b3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x81B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B3D8u;
        // 0x81b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B3E0u;
}
