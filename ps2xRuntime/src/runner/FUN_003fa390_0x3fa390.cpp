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

// Function: FUN_003fa390
// Address: 0x3fa390 - 0x3fa428
void FUN_003fa390_0x3fa390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa390_0x3fa390");
#endif

    switch (ctx->pc) {
        case 0x3fa3e0u: goto label_3fa3e0;
        case 0x3fa40cu: goto label_3fa40c;
        default: break;
    }

    ctx->pc = 0x3fa390u;

    // 0x3fa390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3fa390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3fa394: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3fa394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3fa398: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3fa398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3fa39c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3fa39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3fa3a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fa3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa3a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3fa3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3fa3a8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3fa3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3fa3ac: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x3fa3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x3fa3b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fa3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa3b4: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa3b8: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3fa3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3fa3bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3fa3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3fa3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa3c4: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x3fa3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x3fa3c8: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3fa3c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3fa3cc: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x3fa3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x3fa3d0: 0x34c66e32  ori         $a2, $a2, 0x6E32
    ctx->pc = 0x3fa3d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28210);
    // 0x3fa3d4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3fa3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x3fa3d8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA3D8u;
    SET_GPR_U32(ctx, 31, 0x3FA3E0u);
    ctx->pc = 0x3FA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA3D8u;
    // 0x3fa3dc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA3D8u, 0x3FA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA3E0u;
label_3fa3e0:
    // 0x3fa3e0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3fa3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fa3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa3e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3fa3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3fa3ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3fa3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3fa3f0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fa3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3fa3f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa3f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa3f8: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3fa3f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa3fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fa3fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa400: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fa400u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa404: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA404u;
    SET_GPR_U32(ctx, 31, 0x3FA40Cu);
    ctx->pc = 0x3FA408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA404u;
    // 0x3fa408: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA404u, 0x3FA40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA40Cu;
label_3fa40c:
    // 0x3fa40c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3fa40cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa410: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3fa410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3fa414: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3fa414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3fa418: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3fa418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fa41c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3fa41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa420: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA420u;
        // 0x3fa424: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA428u;
}
