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

// Function: FUN_004f3cc8
// Address: 0x4f3cc8 - 0x4f3d40
void FUN_004f3cc8_0x4f3cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f3cc8_0x4f3cc8");
#endif

    switch (ctx->pc) {
        case 0x4f3cecu: goto label_4f3cec;
        case 0x4f3d08u: goto label_4f3d08;
        case 0x4f3d2cu: goto label_4f3d2c;
        default: break;
    }

    ctx->pc = 0x4f3cc8u;

    // 0x4f3cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4f3cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4f3ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f3cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f3cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f3cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f3cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f3cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3cd8: 0x9202015e  lbu         $v0, 0x15E($s0)
    ctx->pc = 0x4f3cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 350)));
    // 0x4f3cdc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3CDCu;
    {
        const bool branch_taken_0x4f3cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3cdc) {
            ctx->pc = 0x4F3CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3CDCu;
            // 0x4f3ce0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3CF8u;
            goto label_4f3cf8;
        }
    }
    ctx->pc = 0x4F3CE4u;
    // 0x4f3ce4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3CE4u;
    SET_GPR_U32(ctx, 31, 0x4F3CECu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3CE4u, 0x4F3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3CECu;
label_4f3cec:
    // 0x4f3cec: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3CECu;
    {
        const bool branch_taken_0x4f3cec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CECu;
        // 0x4f3cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3cec) {
            ctx->pc = 0x4F3D30u;
            goto label_4f3d30;
        }
    }
    ctx->pc = 0x4F3CF4u;
    // 0x4f3cf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4f3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4f3cf8:
    // 0x4f3cf8: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4f3cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f3cfc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3d00: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3D00u;
    SET_GPR_U32(ctx, 31, 0x4F3D08u);
    ctx->pc = 0x4F3D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3D00u;
    // 0x4f3d04: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3D00u, 0x4F3D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3D08u;
label_4f3d08:
    // 0x4f3d08: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3D08u;
    {
        const bool branch_taken_0x4f3d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3D08u;
        // 0x4f3d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3d08) {
            ctx->pc = 0x4F3D24u;
            goto label_4f3d24;
        }
    }
    ctx->pc = 0x4F3D10u;
    // 0x4f3d10: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f3d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f3d14: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4f3d14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3d18: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4f3d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4f3d1c: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4f3d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4f3d20: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4f3d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_4f3d24:
    // 0x4f3d24: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3D24u;
    SET_GPR_U32(ctx, 31, 0x4F3D2Cu);
    ctx->pc = 0x4F3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3D24u;
    // 0x4f3d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3D24u, 0x4F3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3D2Cu;
label_4f3d2c:
    // 0x4f3d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3d30:
    // 0x4f3d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f3d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f3d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f3d38: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3D38u;
        // 0x4f3d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3D40u;
}
