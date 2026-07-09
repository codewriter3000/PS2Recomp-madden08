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

// Function: FUN_0057d348
// Address: 0x57d348 - 0x57d3e8
void FUN_0057d348_0x57d348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d348_0x57d348");
#endif

    switch (ctx->pc) {
        case 0x57d374u: goto label_57d374;
        case 0x57d39cu: goto label_57d39c;
        case 0x57d3acu: goto label_57d3ac;
        case 0x57d3c0u: goto label_57d3c0;
        default: break;
    }

    ctx->pc = 0x57d348u;

    // 0x57d348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x57d348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57d34c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x57d34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57d350: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57d350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d354: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x57d354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57d358: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x57d358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x57d35c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57d35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57d360: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57d360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57d364: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x57d364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57d368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57d36c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x57D36Cu;
    SET_GPR_U32(ctx, 31, 0x57D374u);
    ctx->pc = 0x57D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D36Cu;
    // 0x57d370: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x57D36Cu, 0x57D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D374u;
label_57d374:
    // 0x57d374: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x57d374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d378: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x57d378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x57d37c: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x57d37cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x57d380: 0x246305f0  addiu       $v1, $v1, 0x5F0
    ctx->pc = 0x57d380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1520));
    // 0x57d384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57d384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d388: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57d388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d390: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x57d390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x57d394: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57D394u;
    SET_GPR_U32(ctx, 31, 0x57D39Cu);
    ctx->pc = 0x57D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D394u;
    // 0x57d398: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57D394u, 0x57D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D39Cu;
label_57d39c:
    // 0x57d39c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x57d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x57d3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d3a4: 0xc15f426  jal         func_57D098
    ctx->pc = 0x57D3A4u;
    SET_GPR_U32(ctx, 31, 0x57D3ACu);
    ctx->pc = 0x57D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D3A4u;
    // 0x57d3a8: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D098u, 0x57D3A4u, 0x57D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D3ACu;
label_57d3ac:
    // 0x57d3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57d3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d3b0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x57d3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57d3b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57d3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d3b8: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x57D3B8u;
    SET_GPR_U32(ctx, 31, 0x57D3C0u);
    ctx->pc = 0x57D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D3B8u;
    // 0x57d3bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x57D3B8u, 0x57D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D3C0u;
label_57d3c0:
    // 0x57d3c0: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x57d3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x57d3c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57d3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57d3c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x57d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x57d3cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x57d3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57d3d0: 0xa2030029  sb          $v1, 0x29($s0)
    ctx->pc = 0x57d3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x57d3d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57d3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57d3d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57d3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d3dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57d3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x57D3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D3E0u;
        // 0x57d3e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D3E8u;
}
