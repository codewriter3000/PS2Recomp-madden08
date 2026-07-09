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

// Function: FUN_0078a188
// Address: 0x78a188 - 0x78a210
void FUN_0078a188_0x78a188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a188_0x78a188");
#endif

    switch (ctx->pc) {
        case 0x78a188u: goto label_78a188;
        case 0x78a18cu: goto label_78a18c;
        case 0x78a190u: goto label_78a190;
        case 0x78a194u: goto label_78a194;
        case 0x78a198u: goto label_78a198;
        case 0x78a19cu: goto label_78a19c;
        case 0x78a1a0u: goto label_78a1a0;
        case 0x78a1a4u: goto label_78a1a4;
        case 0x78a1a8u: goto label_78a1a8;
        case 0x78a1acu: goto label_78a1ac;
        case 0x78a1b0u: goto label_78a1b0;
        case 0x78a1b4u: goto label_78a1b4;
        case 0x78a1b8u: goto label_78a1b8;
        case 0x78a1bcu: goto label_78a1bc;
        case 0x78a1c0u: goto label_78a1c0;
        case 0x78a1c4u: goto label_78a1c4;
        case 0x78a1c8u: goto label_78a1c8;
        case 0x78a1ccu: goto label_78a1cc;
        case 0x78a1d0u: goto label_78a1d0;
        case 0x78a1d4u: goto label_78a1d4;
        case 0x78a1d8u: goto label_78a1d8;
        case 0x78a1dcu: goto label_78a1dc;
        case 0x78a1e0u: goto label_78a1e0;
        case 0x78a1e4u: goto label_78a1e4;
        case 0x78a1e8u: goto label_78a1e8;
        case 0x78a1ecu: goto label_78a1ec;
        case 0x78a1f0u: goto label_78a1f0;
        case 0x78a1f4u: goto label_78a1f4;
        case 0x78a1f8u: goto label_78a1f8;
        case 0x78a1fcu: goto label_78a1fc;
        case 0x78a200u: goto label_78a200;
        case 0x78a204u: goto label_78a204;
        case 0x78a208u: goto label_78a208;
        case 0x78a20cu: goto label_78a20c;
        default: break;
    }

    ctx->pc = 0x78a188u;

label_78a188:
    // 0x78a188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78a18c:
    // 0x78a18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78a190:
    // 0x78a190: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x78a190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_78a194:
    // 0x78a194: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
label_78a198:
    if (ctx->pc == 0x78A198u) {
        ctx->pc = 0x78A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A194u;
        // 0x78a198: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A19Cu;
        goto label_78a19c;
    }
    ctx->pc = 0x78A194u;
    {
        const bool branch_taken_0x78a194 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a194) {
            ctx->pc = 0x78A198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A194u;
            // 0x78a198: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A1A8u;
            goto label_78a1a8;
        }
    }
    ctx->pc = 0x78A19Cu;
label_78a19c:
    // 0x78a19c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x78a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a1a0:
    // 0x78a1a0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x78a1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_78a1a4:
    // 0x78a1a4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x78a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78a1a8:
    // 0x78a1a8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_78a1ac:
    if (ctx->pc == 0x78A1ACu) {
        ctx->pc = 0x78A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1A8u;
        // 0x78a1ac: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A1B0u;
        goto label_78a1b0;
    }
    ctx->pc = 0x78A1A8u;
    {
        const bool branch_taken_0x78a1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a1a8) {
            ctx->pc = 0x78A1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A1A8u;
            // 0x78a1ac: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A1BCu;
            goto label_78a1bc;
        }
    }
    ctx->pc = 0x78A1B0u;
label_78a1b0:
    // 0x78a1b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x78a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a1b4:
    // 0x78a1b4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78a1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_78a1b8:
    // 0x78a1b8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x78a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a1bc:
    // 0x78a1bc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_78a1c0:
    if (ctx->pc == 0x78A1C0u) {
        ctx->pc = 0x78A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1BCu;
        // 0x78a1c0: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A1C4u;
        goto label_78a1c4;
    }
    ctx->pc = 0x78A1BCu;
    {
        const bool branch_taken_0x78a1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a1bc) {
            ctx->pc = 0x78A1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A1BCu;
            // 0x78a1c0: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A1D0u;
            goto label_78a1d0;
        }
    }
    ctx->pc = 0x78A1C4u;
label_78a1c4:
    // 0x78a1c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78a1c8:
    // 0x78a1c8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78a1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_78a1cc:
    // 0x78a1cc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x78a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_78a1d0:
    // 0x78a1d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_78a1d4:
    // 0x78a1d4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_78a1d8:
    if (ctx->pc == 0x78A1D8u) {
        ctx->pc = 0x78A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1D4u;
        // 0x78a1d8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A1DCu;
        goto label_78a1dc;
    }
    ctx->pc = 0x78A1D4u;
    {
        const bool branch_taken_0x78a1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1D4u;
        // 0x78a1d8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a1d4) {
            ctx->pc = 0x78A200u;
            goto label_78a200;
        }
    }
    ctx->pc = 0x78A1DCu;
label_78a1dc:
    // 0x78a1dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78a1e0:
    // 0x78a1e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x78a1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78a1e4:
    // 0x78a1e4: 0x8c474c8c  lw          $a3, 0x4C8C($v0)
    ctx->pc = 0x78a1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19596)));
label_78a1e8:
    // 0x78a1e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78a1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a1ec:
    // 0x78a1ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x78a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_78a1f0:
    // 0x78a1f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x78a1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_78a1f4:
    // 0x78a1f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x78a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_78a1f8:
    // 0x78a1f8: 0x60f809  jalr        $v1
label_78a1fc:
    if (ctx->pc == 0x78A1FCu) {
        ctx->pc = 0x78A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1F8u;
        // 0x78a1fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A200u;
        goto label_78a200;
    }
    ctx->pc = 0x78A1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78A200u);
        ctx->pc = 0x78A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A1F8u;
        // 0x78a1fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A1F8u, 0x78A200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78A200u;
label_78a200:
    // 0x78a200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78a204:
    // 0x78a204: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a208:
    // 0x78a208: 0x3e00008  jr          $ra
label_78a20c:
    if (ctx->pc == 0x78A20Cu) {
        ctx->pc = 0x78A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A208u;
        // 0x78a20c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A210u;
        goto label_fallthrough_0x78a208;
    }
    ctx->pc = 0x78A208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A208u;
        // 0x78a20c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78a208:
    ctx->pc = 0x78A210u;
}
