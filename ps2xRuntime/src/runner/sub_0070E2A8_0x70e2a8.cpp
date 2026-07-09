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

// Function: sub_0070E2A8
// Address: 0x70e2a8 - 0x70e358
void sub_0070E2A8_0x70e2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E2A8_0x70e2a8");
#endif

    switch (ctx->pc) {
        case 0x70e2d4u: goto label_70e2d4;
        case 0x70e2e4u: goto label_70e2e4;
        case 0x70e2f4u: goto label_70e2f4;
        case 0x70e318u: goto label_70e318;
        case 0x70e32cu: goto label_70e32c;
        case 0x70e338u: goto label_70e338;
        default: break;
    }

    ctx->pc = 0x70e2a8u;

    // 0x70e2a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e2ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e2b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e2b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e2b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e2bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e2c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e2c4: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e2c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e2cc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E2CCu;
    SET_GPR_U32(ctx, 31, 0x70E2D4u);
    ctx->pc = 0x70E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E2CCu;
    // 0x70e2d0: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E2CCu, 0x70E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E2D4u;
label_70e2d4:
    // 0x70e2d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e2d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e2dc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E2DCu;
    SET_GPR_U32(ctx, 31, 0x70E2E4u);
    ctx->pc = 0x70E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E2DCu;
    // 0x70e2e0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E2DCu, 0x70E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E2E4u;
label_70e2e4:
    // 0x70e2e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e2e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e2ec: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E2ECu;
    SET_GPR_U32(ctx, 31, 0x70E2F4u);
    ctx->pc = 0x70E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E2ECu;
    // 0x70e2f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E2ECu, 0x70E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E2F4u;
label_70e2f4:
    // 0x70e2f4: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e2f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e2f8: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x70e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x70e2fc: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e300: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e300u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e304: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e30c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e310: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E310u;
    SET_GPR_U32(ctx, 31, 0x70E318u);
    ctx->pc = 0x70E314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E310u;
    // 0x70e314: 0xa2030005  sb          $v1, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E310u, 0x70E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E318u;
label_70e318:
    // 0x70e318: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e31c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x70e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x70e320: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e320u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e324: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E324u;
    SET_GPR_U32(ctx, 31, 0x70E32Cu);
    ctx->pc = 0x70E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E324u;
    // 0x70e328: 0xa2030015  sb          $v1, 0x15($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E324u, 0x70E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E32Cu;
label_70e32c:
    // 0x70e32c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e330: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E330u;
    SET_GPR_U32(ctx, 31, 0x70E338u);
    ctx->pc = 0x70E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E330u;
    // 0x70e334: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E330u, 0x70E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E338u;
label_70e338:
    // 0x70e338: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e33c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e340: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e344: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E34Cu;
        // 0x70e350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E354u;
    // 0x70e354: 0x0  nop
    ctx->pc = 0x70e354u;
    // NOP
}
