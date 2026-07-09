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

// Function: sub_002C2078
// Address: 0x2c2078 - 0x2c2120
void sub_002C2078_0x2c2078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2078_0x2c2078");
#endif

    switch (ctx->pc) {
        case 0x2c20a0u: goto label_2c20a0;
        case 0x2c20b4u: goto label_2c20b4;
        case 0x2c20ccu: goto label_2c20cc;
        case 0x2c20e0u: goto label_2c20e0;
        case 0x2c20f8u: goto label_2c20f8;
        case 0x2c2100u: goto label_2c2100;
        default: break;
    }

    ctx->pc = 0x2c2078u;

    // 0x2c2078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c2078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c207c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c207cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2080: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c2080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c2084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c2084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2088: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c2088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c208c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c2090: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c2090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c2094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c2098: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C2098u;
    SET_GPR_U32(ctx, 31, 0x2C20A0u);
    ctx->pc = 0x2C209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2098u;
    // 0x2c209c: 0x240414f0  addiu       $a0, $zero, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C2098u, 0x2C20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20A0u;
label_2c20a0:
    // 0x2c20a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c20a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20a4: 0x24045374  addiu       $a0, $zero, 0x5374
    ctx->pc = 0x2c20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21364));
    // 0x2c20a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c20a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20ac: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C20ACu;
    SET_GPR_U32(ctx, 31, 0x2C20B4u);
    ctx->pc = 0x2C20B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20ACu;
    // 0x2c20b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C20ACu, 0x2C20B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20B4u;
label_2c20b4:
    // 0x2c20b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c20b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c20b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20bc: 0x240514f0  addiu       $a1, $zero, 0x14F0
    ctx->pc = 0x2c20bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x2c20c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c20c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20c4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C20C4u;
    SET_GPR_U32(ctx, 31, 0x2C20CCu);
    ctx->pc = 0x2C20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20C4u;
    // 0x2c20c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C20C4u, 0x2C20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20CCu;
label_2c20cc:
    // 0x2c20cc: 0x24055374  addiu       $a1, $zero, 0x5374
    ctx->pc = 0x2c20ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21364));
    // 0x2c20d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c20d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c20d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c20d8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C20D8u;
    SET_GPR_U32(ctx, 31, 0x2C20E0u);
    ctx->pc = 0x2C20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20D8u;
    // 0x2c20dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C20D8u, 0x2C20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20E0u;
label_2c20e0:
    // 0x2c20e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c20e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c20e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c20e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c20e8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x2c20e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x2c20ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c20ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c20f0: 0xc0b080a  jal         func_2C2028
    ctx->pc = 0x2C20F0u;
    SET_GPR_U32(ctx, 31, 0x2C20F8u);
    ctx->pc = 0x2C20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20F0u;
    // 0x2c20f4: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2028u, 0x2C20F0u, 0x2C20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20F8u;
label_2c20f8:
    // 0x2c20f8: 0xc0b0712  jal         func_2C1C48
    ctx->pc = 0x2C20F8u;
    SET_GPR_U32(ctx, 31, 0x2C2100u);
    ctx->pc = 0x2C20FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20F8u;
    // 0x2c20fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1C48u, 0x2C20F8u, 0x2C2100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2100u;
label_2c2100:
    // 0x2c2100: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2c2100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2104: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c2104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c2108: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c2108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c210c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c210cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2114: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2114u;
        // 0x2c2118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C211Cu;
    // 0x2c211c: 0x0  nop
    ctx->pc = 0x2c211cu;
    // NOP
}
