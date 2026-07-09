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

// Function: sub_0024F188
// Address: 0x24f188 - 0x24f260
void sub_0024F188_0x24f188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F188_0x24f188");
#endif

    switch (ctx->pc) {
        case 0x24f1a0u: goto label_24f1a0;
        case 0x24f1b4u: goto label_24f1b4;
        case 0x24f1c4u: goto label_24f1c4;
        case 0x24f1d8u: goto label_24f1d8;
        case 0x24f1e8u: goto label_24f1e8;
        case 0x24f1fcu: goto label_24f1fc;
        case 0x24f214u: goto label_24f214;
        case 0x24f250u: goto label_24f250;
        default: break;
    }

    ctx->pc = 0x24f188u;

    // 0x24f188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f18c: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x24f18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x24f190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f198: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F198u;
    SET_GPR_U32(ctx, 31, 0x24F1A0u);
    ctx->pc = 0x24F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F198u;
    // 0x24f19c: 0x34a55463  ori         $a1, $a1, 0x5463 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21603);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F198u, 0x24F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1A0u;
label_24f1a0:
    // 0x24f1a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F1A0u;
    {
        const bool branch_taken_0x24f1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1A0u;
        // 0x24f1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1a0) {
            ctx->pc = 0x24F1B4u;
            goto label_24f1b4;
        }
    }
    ctx->pc = 0x24F1A8u;
    // 0x24f1a8: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x24f1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x24f1ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x24F1ACu;
    SET_GPR_U32(ctx, 31, 0x24F1B4u);
    ctx->pc = 0x24F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1ACu;
    // 0x24f1b0: 0x34a55463  ori         $a1, $a1, 0x5463 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21603);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x24F1ACu, 0x24F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1B4u;
label_24f1b4:
    // 0x24f1b4: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x24f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
    // 0x24f1b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1bc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F1BCu;
    SET_GPR_U32(ctx, 31, 0x24F1C4u);
    ctx->pc = 0x24F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1BCu;
    // 0x24f1c0: 0x34a55363  ori         $a1, $a1, 0x5363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21347);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F1BCu, 0x24F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1C4u;
label_24f1c4:
    // 0x24f1c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F1C4u;
    {
        const bool branch_taken_0x24f1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1C4u;
        // 0x24f1c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1c4) {
            ctx->pc = 0x24F1D8u;
            goto label_24f1d8;
        }
    }
    ctx->pc = 0x24F1CCu;
    // 0x24f1cc: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x24f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
    // 0x24f1d0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x24F1D0u;
    SET_GPR_U32(ctx, 31, 0x24F1D8u);
    ctx->pc = 0x24F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1D0u;
    // 0x24f1d4: 0x34a55363  ori         $a1, $a1, 0x5363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21347);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x24F1D0u, 0x24F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1D8u;
label_24f1d8:
    // 0x24f1d8: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x24f1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x24f1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1e0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F1E0u;
    SET_GPR_U32(ctx, 31, 0x24F1E8u);
    ctx->pc = 0x24F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1E0u;
    // 0x24f1e4: 0x34a54543  ori         $a1, $a1, 0x4543 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F1E0u, 0x24F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1E8u;
label_24f1e8:
    // 0x24f1e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F1E8u;
    {
        const bool branch_taken_0x24f1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1E8u;
        // 0x24f1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1e8) {
            ctx->pc = 0x24F1FCu;
            goto label_24f1fc;
        }
    }
    ctx->pc = 0x24F1F0u;
    // 0x24f1f0: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x24f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x24f1f4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x24F1F4u;
    SET_GPR_U32(ctx, 31, 0x24F1FCu);
    ctx->pc = 0x24F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1F4u;
    // 0x24f1f8: 0x34a54543  ori         $a1, $a1, 0x4543 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x24F1F4u, 0x24F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1FCu;
label_24f1fc:
    // 0x24f1fc: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f200: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24F200u;
    {
        const bool branch_taken_0x24f200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F200u;
        // 0x24f204: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f200) {
            ctx->pc = 0x24F23Cu;
            goto label_24f23c;
        }
    }
    ctx->pc = 0x24F208u;
    // 0x24f208: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x24f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x24f20c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x24F20Cu;
    SET_GPR_U32(ctx, 31, 0x24F214u);
    ctx->pc = 0x24F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F20Cu;
    // 0x24f210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x24F20Cu, 0x24F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F214u;
label_24f214:
    // 0x24f214: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24f214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24f218: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x24f218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24f21c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24f21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24f220: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x24f220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x24f224: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x24f224u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x24f228: 0xaf82e5c4  sw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f228u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960580), GPR_U32(ctx, 2));
    // 0x24f22c: 0xa0400088  sb          $zero, 0x88($v0)
    ctx->pc = 0x24f22cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x24f230: 0xa0400089  sb          $zero, 0x89($v0)
    ctx->pc = 0x24f230u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 137), (uint8_t)GPR_U32(ctx, 0));
    // 0x24f234: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f238: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_24f23c:
    // 0x24f23c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24f23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f240: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F240u;
    {
        const bool branch_taken_0x24f240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x24F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F240u;
        // 0x24f244: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f240) {
            ctx->pc = 0x24F254u;
            goto label_24f254;
        }
    }
    ctx->pc = 0x24F248u;
    // 0x24f248: 0xc06472c  jal         func_191CB0
    ctx->pc = 0x24F248u;
    SET_GPR_U32(ctx, 31, 0x24F250u);
    ctx->pc = 0x191CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191CB0u, 0x24F248u, 0x24F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F250u;
label_24f250:
    // 0x24f250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24f254:
    // 0x24f254: 0x3e00008  jr          $ra
    ctx->pc = 0x24F254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F254u;
        // 0x24f258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F25Cu;
    // 0x24f25c: 0x0  nop
    ctx->pc = 0x24f25cu;
    // NOP
}
