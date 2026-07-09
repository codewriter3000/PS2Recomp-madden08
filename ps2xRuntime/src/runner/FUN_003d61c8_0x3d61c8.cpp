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

// Function: FUN_003d61c8
// Address: 0x3d61c8 - 0x3d6248
void FUN_003d61c8_0x3d61c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d61c8_0x3d61c8");
#endif

    switch (ctx->pc) {
        case 0x3d61ecu: goto label_3d61ec;
        case 0x3d6208u: goto label_3d6208;
        default: break;
    }

    ctx->pc = 0x3d61c8u;

    // 0x3d61c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d61c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d61cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d61ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d61d0: 0x18a00019  blez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D61D0u;
    {
        const bool branch_taken_0x3d61d0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3D61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D61D0u;
        // 0x3d61d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d61d0) {
            ctx->pc = 0x3D6238u;
            goto label_3d6238;
        }
    }
    ctx->pc = 0x3D61D8u;
    // 0x3d61d8: 0x30a21000  andi        $v0, $a1, 0x1000
    ctx->pc = 0x3d61d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x3d61dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D61DCu;
    {
        const bool branch_taken_0x3d61dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d61dc) {
            ctx->pc = 0x3D61E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D61DCu;
            // 0x3d61e0: 0x8c821f00  lw          $v0, 0x1F00($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7936)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D61F4u;
            goto label_3d61f4;
        }
    }
    ctx->pc = 0x3D61E4u;
    // 0x3d61e4: 0xc0f542a  jal         func_3D50A8
    ctx->pc = 0x3D61E4u;
    SET_GPR_U32(ctx, 31, 0x3D61ECu);
    ctx->pc = 0x3D50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D50A8u, 0x3D61E4u, 0x3D61ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D61ECu;
label_3d61ec:
    // 0x3d61ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3D61ECu;
    {
        const bool branch_taken_0x3d61ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D61ECu;
        // 0x3d61f0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d61ec) {
            ctx->pc = 0x3D6238u;
            goto label_3d6238;
        }
    }
    ctx->pc = 0x3D61F4u;
label_3d61f4:
    // 0x3d61f4: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3D61F4u;
    {
        const bool branch_taken_0x3d61f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D61F4u;
        // 0x3d61f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d61f4) {
            ctx->pc = 0x3D6238u;
            goto label_3d6238;
        }
    }
    ctx->pc = 0x3D61FCu;
    // 0x3d61fc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x3d61fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d6200: 0x24831c00  addiu       $v1, $a0, 0x1C00
    ctx->pc = 0x3d6200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 7168));
    // 0x3d6204: 0x0  nop
    ctx->pc = 0x3d6204u;
    // NOP
label_3d6208:
    // 0x3d6208: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d6208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d620c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D620Cu;
    {
        const bool branch_taken_0x3d620c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x3d620c) {
            ctx->pc = 0x3D6210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D620Cu;
            // 0x3d6210: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6220u;
            goto label_3d6220;
        }
    }
    ctx->pc = 0x3D6214u;
    // 0x3d6214: 0x54a80004  bnel        $a1, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D6214u;
    {
        const bool branch_taken_0x3d6214 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x3d6214) {
            ctx->pc = 0x3D6218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6214u;
            // 0x3d6218: 0x8c821f00  lw          $v0, 0x1F00($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7936)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6228u;
            goto label_3d6228;
        }
    }
    ctx->pc = 0x3D621Cu;
    // 0x3d621c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x3d621cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_3d6220:
    // 0x3d6220: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d6220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d6224: 0x8c821f00  lw          $v0, 0x1F00($a0)
    ctx->pc = 0x3d6224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7936)));
label_3d6228:
    // 0x3d6228: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3d6228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3d622c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3d622cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d6230: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3D6230u;
    {
        const bool branch_taken_0x3d6230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6230u;
        // 0x3d6234: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6230) {
            ctx->pc = 0x3D6208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d6208;
        }
    }
    ctx->pc = 0x3D6238u;
label_3d6238:
    // 0x3d6238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d6238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d623c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3d623cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6240: 0x3e00008  jr          $ra
    ctx->pc = 0x3D6240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6240u;
        // 0x3d6244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D6240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D6248u;
}
