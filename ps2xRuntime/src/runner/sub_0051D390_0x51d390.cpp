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

// Function: sub_0051D390
// Address: 0x51d390 - 0x51d428
void sub_0051D390_0x51d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D390_0x51d390");
#endif

    switch (ctx->pc) {
        case 0x51d3c8u: goto label_51d3c8;
        case 0x51d3d8u: goto label_51d3d8;
        default: break;
    }

    ctx->pc = 0x51d390u;

    // 0x51d390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51d394: 0x8f858d10  lw          $a1, -0x72F0($gp)
    ctx->pc = 0x51d394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51d398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51d39c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51d3a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51d3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d3a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51d3a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51d3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51d3ac: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x51D3ACu;
    {
        const bool branch_taken_0x51d3ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D3ACu;
        // 0x51d3b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d3ac) {
            ctx->pc = 0x51D404u;
            goto label_51d404;
        }
    }
    ctx->pc = 0x51D3B4u;
    // 0x51d3b4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x51d3b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x51d3b8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x51D3B8u;
    {
        const bool branch_taken_0x51d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D3B8u;
        // 0x51d3bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d3b8) {
            ctx->pc = 0x51D404u;
            goto label_51d404;
        }
    }
    ctx->pc = 0x51D3C0u;
    // 0x51d3c0: 0x241300f4  addiu       $s3, $zero, 0xF4
    ctx->pc = 0x51d3c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51d3c4: 0x2131018  mult        $v0, $s0, $s3
    ctx->pc = 0x51d3c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_51d3c8:
    // 0x51d3c8: 0x24510008  addiu       $s1, $v0, 0x8
    ctx->pc = 0x51d3c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x51d3cc: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x51d3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x51d3d0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51D3D0u;
    SET_GPR_U32(ctx, 31, 0x51D3D8u);
    ctx->pc = 0x51D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D3D0u;
    // 0x51d3d4: 0x248400cc  addiu       $a0, $a0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51D3D0u, 0x51D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D3D8u;
label_51d3d8:
    // 0x51d3d8: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51D3D8u;
    {
        const bool branch_taken_0x51d3d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x51D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D3D8u;
        // 0x51d3dc: 0x8f858d10  lw          $a1, -0x72F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d3d8) {
            ctx->pc = 0x51D3ECu;
            goto label_51d3ec;
        }
    }
    ctx->pc = 0x51D3E0u;
    // 0x51d3e0: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51d3e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x51D3E4u;
    {
        const bool branch_taken_0x51d3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D3E4u;
        // 0x51d3e8: 0x511021  addu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d3e4) {
            ctx->pc = 0x51D408u;
            goto label_51d408;
        }
    }
    ctx->pc = 0x51D3ECu;
label_51d3ec:
    // 0x51d3ec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x51d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51d3f0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x51d3f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x51d3f4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x51d3f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x51d3f8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51d3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51d3fc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x51D3FCu;
    {
        const bool branch_taken_0x51d3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D3FCu;
        // 0x51d400: 0x2131018  mult        $v0, $s0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d3fc) {
            ctx->pc = 0x51D3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d3c8;
        }
    }
    ctx->pc = 0x51D404u;
label_51d404:
    // 0x51d404: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51d404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51d408:
    // 0x51d408: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51d408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51d40c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51d40cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51d410: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51d410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d414: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51d414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d41c: 0x3e00008  jr          $ra
    ctx->pc = 0x51D41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D41Cu;
        // 0x51d420: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D424u;
    // 0x51d424: 0x0  nop
    ctx->pc = 0x51d424u;
    // NOP
}
