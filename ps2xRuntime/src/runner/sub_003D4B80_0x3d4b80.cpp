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

// Function: sub_003D4B80
// Address: 0x3d4b80 - 0x3d4c18
void sub_003D4B80_0x3d4b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4B80_0x3d4b80");
#endif

    switch (ctx->pc) {
        case 0x3d4bb4u: goto label_3d4bb4;
        case 0x3d4bd0u: goto label_3d4bd0;
        case 0x3d4c00u: goto label_3d4c00;
        default: break;
    }

    ctx->pc = 0x3d4b80u;

    // 0x3d4b80: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x3d4b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x3d4b84: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3d4b84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b88: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x3d4b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x3d4b8c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3d4b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b90: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d4b90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d4b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b98: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d4b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d4b9c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x3d4b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x3d4ba0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3d4ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x3d4ba4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4ba8: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x3d4ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x3d4bac: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D4BACu;
    SET_GPR_U32(ctx, 31, 0x3D4BB4u);
    ctx->pc = 0x3D4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4BACu;
    // 0x3d4bb0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D4BACu, 0x3D4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4BB4u;
label_3d4bb4:
    // 0x3d4bb4: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x3d4bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3d4bb8: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4bbc: 0x3c066164  lui         $a2, 0x6164
    ctx->pc = 0x3d4bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24932 << 16));
    // 0x3d4bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4bc4: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d4bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4bc8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4BC8u;
    SET_GPR_U32(ctx, 31, 0x3D4BD0u);
    ctx->pc = 0x3D4BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4BC8u;
    // 0x3d4bcc: 0x34c67674  ori         $a2, $a2, 0x7674 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30324);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4BC8u, 0x3D4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4BD0u;
label_3d4bd0:
    // 0x3d4bd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d4bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4bd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d4bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4bdc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3d4bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3d4be0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d4be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d4be4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d4be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4be8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d4be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4bec: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3d4becu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4bf0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3d4bf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d4bf4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d4bf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4bf8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4BF8u;
    SET_GPR_U32(ctx, 31, 0x3D4C00u);
    ctx->pc = 0x3D4BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4BF8u;
    // 0x3d4bfc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4BF8u, 0x3D4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4C00u;
label_3d4c00:
    // 0x3d4c00: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x3d4c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3d4c04: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x3d4c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3d4c08: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3d4c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3d4c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4C0Cu;
        // 0x3d4c10: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4C14u;
    // 0x3d4c14: 0x0  nop
    ctx->pc = 0x3d4c14u;
    // NOP
}
