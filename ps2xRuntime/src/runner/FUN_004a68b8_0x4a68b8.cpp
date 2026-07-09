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

// Function: FUN_004a68b8
// Address: 0x4a68b8 - 0x4a6938
void FUN_004a68b8_0x4a68b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a68b8_0x4a68b8");
#endif

    switch (ctx->pc) {
        case 0x4a68e4u: goto label_4a68e4;
        case 0x4a68fcu: goto label_4a68fc;
        default: break;
    }

    ctx->pc = 0x4a68b8u;

    // 0x4a68b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a68b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a68bc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a68c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a68c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a68c4: 0x838018  mult        $s0, $a0, $v1
    ctx->pc = 0x4a68c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4a68c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a68c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a68cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a68ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a68d0: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a68d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a68d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4a68d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a68d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4a68d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4a68dc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x4A68DCu;
    SET_GPR_U32(ctx, 31, 0x4A68E4u);
    ctx->pc = 0x4A68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A68DCu;
    // 0x4a68e0: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x4A68DCu, 0x4A68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A68E4u;
label_4a68e4:
    // 0x4a68e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a68e8: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a68e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a68ec: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x4a68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4a68f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a68f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a68f4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x4A68F4u;
    SET_GPR_U32(ctx, 31, 0x4A68FCu);
    ctx->pc = 0x4A68F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A68F4u;
    // 0x4a68f8: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x4A68F4u, 0x4A68FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A68FCu;
label_4a68fc:
    // 0x4a68fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a68fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a6900: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a6900u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6908: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x4a6908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4a690c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x4a690cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x4a6910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a6910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6914: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x4a6914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x4a6918: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a6918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a691c: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x4a691cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x4a6920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a6920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6924: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x4a6924u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x4a6928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a6928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a692c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x4a692cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x4a6930: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6930u;
        // 0x4a6934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6938u;
}
