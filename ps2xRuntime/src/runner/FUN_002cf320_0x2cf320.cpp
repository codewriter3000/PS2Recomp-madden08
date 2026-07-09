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

// Function: FUN_002cf320
// Address: 0x2cf320 - 0x2cf408
void FUN_002cf320_0x2cf320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cf320_0x2cf320");
#endif

    switch (ctx->pc) {
        case 0x2cf360u: goto label_2cf360;
        case 0x2cf368u: goto label_2cf368;
        case 0x2cf3a8u: goto label_2cf3a8;
        case 0x2cf3b4u: goto label_2cf3b4;
        case 0x2cf3c8u: goto label_2cf3c8;
        case 0x2cf3e4u: goto label_2cf3e4;
        case 0x2cf3f0u: goto label_2cf3f0;
        default: break;
    }

    ctx->pc = 0x2cf320u;

    // 0x2cf320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cf320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cf324: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2cf328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2cf32c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cf32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cf330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cf334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cf334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf338: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2cf338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2cf33c: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x2cf33cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cf340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cf340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cf344: 0x24124b94  addiu       $s2, $zero, 0x4B94
    ctx->pc = 0x2cf344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf348: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cf348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf34c: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2cf34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cf350: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x2cf350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf354: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cf354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cf358: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CF358u;
    SET_GPR_U32(ctx, 31, 0x2CF360u);
    ctx->pc = 0x2CF35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF358u;
    // 0x2cf35c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CF358u, 0x2CF360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF360u;
label_2cf360:
    // 0x2cf360: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF360u;
    SET_GPR_U32(ctx, 31, 0x2CF368u);
    ctx->pc = 0x2CF364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF360u;
    // 0x2cf364: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF360u, 0x2CF368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF368u;
label_2cf368:
    // 0x2cf368: 0x2842002d  slti        $v0, $v0, 0x2D
    ctx->pc = 0x2cf368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x2cf36c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2CF36Cu;
    {
        const bool branch_taken_0x2cf36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF36Cu;
        // 0x2cf370: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf36c) {
            ctx->pc = 0x2CF3D0u;
            goto label_2cf3d0;
        }
    }
    ctx->pc = 0x2CF374u;
    // 0x2cf374: 0x8e234338  lw          $v1, 0x4338($s1)
    ctx->pc = 0x2cf374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cf378: 0x26040068  addiu       $a0, $s0, 0x68
    ctx->pc = 0x2cf378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x2cf37c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cf37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf380: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x2cf380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cf384: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2cf384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2cf388: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2cf388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cf38c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2cf38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2cf390: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2cf390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2cf394: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2cf394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cf398: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x2cf398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf39c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cf39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cf3a0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CF3A0u;
    SET_GPR_U32(ctx, 31, 0x2CF3A8u);
    ctx->pc = 0x2CF3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF3A0u;
    // 0x2cf3a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CF3A0u, 0x2CF3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF3A8u;
label_2cf3a8:
    // 0x2cf3a8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf3ac: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF3ACu;
    SET_GPR_U32(ctx, 31, 0x2CF3B4u);
    ctx->pc = 0x2CF3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF3ACu;
    // 0x2cf3b0: 0x24846900  addiu       $a0, $a0, 0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF3ACu, 0x2CF3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF3B4u;
label_2cf3b4:
    // 0x2cf3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf3b8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2cf3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2cf3bc: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x2cf3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2cf3c0: 0xc0b4688  jal         func_2D1A20
    ctx->pc = 0x2CF3C0u;
    SET_GPR_U32(ctx, 31, 0x2CF3C8u);
    ctx->pc = 0x2CF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF3C0u;
    // 0x2cf3c4: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1A20u, 0x2CF3C0u, 0x2CF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF3C8u;
label_2cf3c8:
    // 0x2cf3c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CF3C8u;
    {
        const bool branch_taken_0x2cf3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF3C8u;
        // 0x2cf3cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf3c8) {
            ctx->pc = 0x2CF3F4u;
            goto label_2cf3f4;
        }
    }
    ctx->pc = 0x2CF3D0u;
label_2cf3d0:
    // 0x2cf3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf3d4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2cf3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cf3d8: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x2cf3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2cf3dc: 0xc0b4688  jal         func_2D1A20
    ctx->pc = 0x2CF3DCu;
    SET_GPR_U32(ctx, 31, 0x2CF3E4u);
    ctx->pc = 0x2CF3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF3DCu;
    // 0x2cf3e0: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1A20u, 0x2CF3DCu, 0x2CF3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF3E4u;
label_2cf3e4:
    // 0x2cf3e4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf3e8: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF3E8u;
    SET_GPR_U32(ctx, 31, 0x2CF3F0u);
    ctx->pc = 0x2CF3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF3E8u;
    // 0x2cf3ec: 0x24846918  addiu       $a0, $a0, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF3E8u, 0x2CF3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF3F0u;
label_2cf3f0:
    // 0x2cf3f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2cf3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2cf3f4:
    // 0x2cf3f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cf3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf3f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2cf3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf3fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cf3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf400: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF400u;
        // 0x2cf404: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF408u;
}
