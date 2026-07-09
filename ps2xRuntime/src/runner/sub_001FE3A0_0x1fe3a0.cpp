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

// Function: sub_001FE3A0
// Address: 0x1fe3a0 - 0x1fe428
void sub_001FE3A0_0x1fe3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE3A0_0x1fe3a0");
#endif

    ctx->pc = 0x1fe3a0u;

    // 0x1fe3a0: 0x24a3fff6  addiu       $v1, $a1, -0xA
    ctx->pc = 0x1fe3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967286));
    // 0x1fe3a4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fe3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe3a8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE3A8u;
    {
        const bool branch_taken_0x1fe3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3A8u;
        // 0x1fe3ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3a8) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE3B0u;
    // 0x1fe3b0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe3b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe3b8: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1fe3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1fe3bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe3c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe3c4: 0x800008  jr          $a0
    ctx->pc = 0x1FE3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE3CCu: goto label_1fe3cc;
            case 0x1FE3D8u: goto label_1fe3d8;
            case 0x1FE3E8u: goto label_1fe3e8;
            case 0x1FE3F8u: goto label_1fe3f8;
            case 0x1FE408u: goto label_1fe408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE3C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE3CCu;
label_1fe3cc:
    // 0x1fe3cc: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x1fe3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x1fe3d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE3D0u;
    {
        const bool branch_taken_0x1fe3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3D0u;
        // 0x1fe3d4: 0x2844ffe7  slti        $a0, $v0, -0x19 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3d0) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE3D8u;
label_1fe3d8:
    // 0x1fe3d8: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x1fe3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x1fe3dc: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x1fe3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x1fe3e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE3E0u;
    {
        const bool branch_taken_0x1fe3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E0u;
        // 0x1fe3e4: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3e0) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE3E8u;
label_1fe3e8:
    // 0x1fe3e8: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x1fe3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x1fe3ec: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1fe3f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE3F0u;
    {
        const bool branch_taken_0x1fe3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3F0u;
        // 0x1fe3f4: 0x2c440015  sltiu       $a0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3f0) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE3F8u;
label_1fe3f8:
    // 0x1fe3f8: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x1fe3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x1fe3fc: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x1fe3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x1fe400: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE400u;
    {
        const bool branch_taken_0x1fe400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE400u;
        // 0x1fe404: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe400) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE408u;
label_1fe408:
    // 0x1fe408: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x1fe408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x1fe40c: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x1fe40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1fe410: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe414:
    // 0x1fe414: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE414u;
    {
        const bool branch_taken_0x1fe414 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe414) {
            ctx->pc = 0x1FE418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE414u;
            // 0x1fe418: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE41Cu;
            goto label_1fe41c;
        }
    }
    ctx->pc = 0x1FE41Cu;
label_1fe41c:
    // 0x1fe41c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE41Cu;
        // 0x1fe420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE424u;
    // 0x1fe424: 0x0  nop
    ctx->pc = 0x1fe424u;
    // NOP
}
