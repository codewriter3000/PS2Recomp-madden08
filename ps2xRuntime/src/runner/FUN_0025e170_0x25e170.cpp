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

// Function: FUN_0025e170
// Address: 0x25e170 - 0x25e240
void FUN_0025e170_0x25e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e170_0x25e170");
#endif

    switch (ctx->pc) {
        case 0x25e1b8u: goto label_25e1b8;
        case 0x25e1c8u: goto label_25e1c8;
        case 0x25e1e4u: goto label_25e1e4;
        case 0x25e20cu: goto label_25e20c;
        case 0x25e21cu: goto label_25e21c;
        default: break;
    }

    ctx->pc = 0x25e170u;

    // 0x25e170: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25e170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25e174: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25e174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25e178: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25e178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25e17c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25e17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25e180: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25e180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25e184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e188: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x25e188u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x25e18c: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x25E18Cu;
    {
        const bool branch_taken_0x25e18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E18Cu;
        // 0x25e190: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e18c) {
            ctx->pc = 0x25E224u;
            goto label_25e224;
        }
    }
    ctx->pc = 0x25E194u;
    // 0x25e194: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25e194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25e198: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25e198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25e19c: 0x24427df0  addiu       $v0, $v0, 0x7DF0
    ctx->pc = 0x25e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32240));
    // 0x25e1a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25e1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25e1a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25e1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25e1a8: 0x800008  jr          $a0
    ctx->pc = 0x25E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25E1B0u: goto label_25e1b0;
            case 0x25E1C0u: goto label_25e1c0;
            case 0x25E1D0u: goto label_25e1d0;
            case 0x25E1ECu: goto label_25e1ec;
            case 0x25E214u: goto label_25e214;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E1A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25E1B0u;
label_25e1b0:
    // 0x25e1b0: 0xc097736  jal         func_25DCD8
    ctx->pc = 0x25E1B0u;
    SET_GPR_U32(ctx, 31, 0x25E1B8u);
    ctx->pc = 0x25DCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DCD8u, 0x25E1B0u, 0x25E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1B8u;
label_25e1b8:
    // 0x25e1b8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25E1B8u;
    {
        const bool branch_taken_0x25e1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1B8u;
        // 0x25e1bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1b8) {
            ctx->pc = 0x25E230u;
            goto label_25e230;
        }
    }
    ctx->pc = 0x25E1C0u;
label_25e1c0:
    // 0x25e1c0: 0xc097748  jal         func_25DD20
    ctx->pc = 0x25E1C0u;
    SET_GPR_U32(ctx, 31, 0x25E1C8u);
    ctx->pc = 0x25DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DD20u, 0x25E1C0u, 0x25E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1C8u;
label_25e1c8:
    // 0x25e1c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x25E1C8u;
    {
        const bool branch_taken_0x25e1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1C8u;
        // 0x25e1cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1c8) {
            ctx->pc = 0x25E230u;
            goto label_25e230;
        }
    }
    ctx->pc = 0x25E1D0u;
label_25e1d0:
    // 0x25e1d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25e1d4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e1d8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25e1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e1dc: 0xc09775c  jal         func_25DD70
    ctx->pc = 0x25E1DCu;
    SET_GPR_U32(ctx, 31, 0x25E1E4u);
    ctx->pc = 0x25E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1DCu;
    // 0x25e1e0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DD70u, 0x25E1DCu, 0x25E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1E4u;
label_25e1e4:
    // 0x25e1e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x25E1E4u;
    {
        const bool branch_taken_0x25e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1E4u;
        // 0x25e1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1e4) {
            ctx->pc = 0x25E230u;
            goto label_25e230;
        }
    }
    ctx->pc = 0x25E1ECu;
label_25e1ec:
    // 0x25e1ec: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x25e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25e1f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25e1f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25e1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e1f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25e1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e1fc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x25e1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25e200: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25e200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25e204: 0xc0977d6  jal         func_25DF58
    ctx->pc = 0x25E204u;
    SET_GPR_U32(ctx, 31, 0x25E20Cu);
    ctx->pc = 0x25E208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E204u;
    // 0x25e208: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DF58u, 0x25E204u, 0x25E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E20Cu;
label_25e20c:
    // 0x25e20c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25E20Cu;
    {
        const bool branch_taken_0x25e20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E20Cu;
        // 0x25e210: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e20c) {
            ctx->pc = 0x25E22Cu;
            goto label_25e22c;
        }
    }
    ctx->pc = 0x25E214u;
label_25e214:
    // 0x25e214: 0xc097834  jal         func_25E0D0
    ctx->pc = 0x25E214u;
    SET_GPR_U32(ctx, 31, 0x25E21Cu);
    ctx->pc = 0x25E0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E0D0u, 0x25E214u, 0x25E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E21Cu;
label_25e21c:
    // 0x25e21c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25E21Cu;
    {
        const bool branch_taken_0x25e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E21Cu;
        // 0x25e220: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e21c) {
            ctx->pc = 0x25E22Cu;
            goto label_25e22c;
        }
    }
    ctx->pc = 0x25E224u;
label_25e224:
    // 0x25e224: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25E224u;
    {
        const bool branch_taken_0x25e224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E224u;
        // 0x25e228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e224) {
            ctx->pc = 0x25E230u;
            goto label_25e230;
        }
    }
    ctx->pc = 0x25E22Cu;
label_25e22c:
    // 0x25e22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25e230:
    // 0x25e230: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25e230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e238: 0x3e00008  jr          $ra
    ctx->pc = 0x25E238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E238u;
        // 0x25e23c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E240u;
}
