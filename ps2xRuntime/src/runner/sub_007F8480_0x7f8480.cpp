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

// Function: sub_007F8480
// Address: 0x7f8480 - 0x7f8510
void sub_007F8480_0x7f8480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8480_0x7f8480");
#endif

    switch (ctx->pc) {
        case 0x7f84a8u: goto label_7f84a8;
        case 0x7f84b0u: goto label_7f84b0;
        case 0x7f84c8u: goto label_7f84c8;
        case 0x7f84d4u: goto label_7f84d4;
        case 0x7f84e0u: goto label_7f84e0;
        case 0x7f84ecu: goto label_7f84ec;
        case 0x7f84f4u: goto label_7f84f4;
        default: break;
    }

    ctx->pc = 0x7f8480u;

    // 0x7f8480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f8480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f8484: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f8484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f8488: 0x8f832054  lw          $v1, 0x2054($gp)
    ctx->pc = 0x7f8488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
    // 0x7f848c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f848cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f8490: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F8490u;
    {
        const bool branch_taken_0x7f8490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8490u;
        // 0x7f8494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8490) {
            ctx->pc = 0x7F8500u;
            goto label_7f8500;
        }
    }
    ctx->pc = 0x7F8498u;
    // 0x7f8498: 0x8f822058  lw          $v0, 0x2058($gp)
    ctx->pc = 0x7f8498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f849c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F849Cu;
    {
        const bool branch_taken_0x7f849c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F849Cu;
        // 0x7f84a0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f849c) {
            ctx->pc = 0x7F84C0u;
            goto label_7f84c0;
        }
    }
    ctx->pc = 0x7F84A4u;
    // 0x7f84a4: 0x8f822058  lw          $v0, 0x2058($gp)
    ctx->pc = 0x7f84a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f84a8:
    // 0x7f84a8: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x7F84A8u;
    SET_GPR_U32(ctx, 31, 0x7F84B0u);
    ctx->pc = 0x7F84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84A8u;
    // 0x7f84ac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x7F84A8u, 0x7F84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84B0u;
label_7f84b0:
    // 0x7f84b0: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f84b4: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F84B4u;
    {
        const bool branch_taken_0x7f84b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F84B4u;
        // 0x7f84b8: 0x8f822058  lw          $v0, 0x2058($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f84b4) {
            ctx->pc = 0x7F84A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f84a8;
        }
    }
    ctx->pc = 0x7F84BCu;
    // 0x7f84bc: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f84bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7f84c0:
    // 0x7f84c0: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7F84C0u;
    SET_GPR_U32(ctx, 31, 0x7F84C8u);
    ctx->pc = 0x7F84C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84C0u;
    // 0x7f84c4: 0x2484d680  addiu       $a0, $a0, -0x2980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F84C0u, 0x7F84C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84C8u;
label_7f84c8:
    // 0x7f84c8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f84c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7f84cc: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7F84CCu;
    SET_GPR_U32(ctx, 31, 0x7F84D4u);
    ctx->pc = 0x7F84D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84CCu;
    // 0x7f84d0: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F84CCu, 0x7F84D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84D4u;
label_7f84d4:
    // 0x7f84d4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f84d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7f84d8: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7F84D8u;
    SET_GPR_U32(ctx, 31, 0x7F84E0u);
    ctx->pc = 0x7F84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84D8u;
    // 0x7f84dc: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F84D8u, 0x7F84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84E0u;
label_7f84e0:
    // 0x7f84e0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f84e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7f84e4: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7F84E4u;
    SET_GPR_U32(ctx, 31, 0x7F84ECu);
    ctx->pc = 0x7F84E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84E4u;
    // 0x7f84e8: 0x2484d660  addiu       $a0, $a0, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F84E4u, 0x7F84ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84ECu;
label_7f84ec:
    // 0x7f84ec: 0xc1fdd64  jal         func_7F7590
    ctx->pc = 0x7F84ECu;
    SET_GPR_U32(ctx, 31, 0x7F84F4u);
    ctx->pc = 0x7F84F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F84ECu;
    // 0x7f84f0: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7590u, 0x7F84ECu, 0x7F84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F84F4u;
label_7f84f4:
    // 0x7f84f4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7f84f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7f84f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7f84f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7f84fc: 0xaf832054  sw          $v1, 0x2054($gp)
    ctx->pc = 0x7f84fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8276), GPR_U32(ctx, 3));
label_7f8500:
    // 0x7f8500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8504: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8504u;
        // 0x7f8508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F850Cu;
    // 0x7f850c: 0x0  nop
    ctx->pc = 0x7f850cu;
    // NOP
}
