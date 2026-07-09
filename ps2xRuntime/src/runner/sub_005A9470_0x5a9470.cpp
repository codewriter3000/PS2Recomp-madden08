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

// Function: sub_005A9470
// Address: 0x5a9470 - 0x5a9510
void sub_005A9470_0x5a9470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9470_0x5a9470");
#endif

    ctx->pc = 0x5a9470u;

    // 0x5a9470: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a9470u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9474: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x5a9474u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9478: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x5a9478u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a947c: 0x64e03  sra         $t1, $a2, 24
    ctx->pc = 0x5a947cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a9480: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5a9480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9484: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x5a9484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9488: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5a9488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a948c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A948Cu;
    {
        const bool branch_taken_0x5a948c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A948Cu;
        // 0x5a9490: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a948c) {
            ctx->pc = 0x5A94C8u;
            goto label_5a94c8;
        }
    }
    ctx->pc = 0x5A9494u;
    // 0x5a9494: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x5a9494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a9498: 0x24050168  addiu       $a1, $zero, 0x168
    ctx->pc = 0x5a9498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5a949c: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x5a949cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a94a0: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x5a94a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a94a4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5a94a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a94a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a94a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a94ac: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x5a94acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a94b0: 0x2442d34c  addiu       $v0, $v0, -0x2CB4
    ctx->pc = 0x5a94b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955852));
    // 0x5a94b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a94b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a94b8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5a94b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a94bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5a94bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a94c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A94C0u;
    {
        const bool branch_taken_0x5a94c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A94C0u;
        // 0x5a94c4: 0x24630038  addiu       $v1, $v1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a94c0) {
            ctx->pc = 0x5A9504u;
            goto label_5a9504;
        }
    }
    ctx->pc = 0x5A94C8u;
label_5a94c8:
    // 0x5a94c8: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x5a94c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a94cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A94CCu;
    {
        const bool branch_taken_0x5a94cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A94D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A94CCu;
        // 0x5a94d0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a94cc) {
            ctx->pc = 0x5A9504u;
            goto label_5a9504;
        }
    }
    ctx->pc = 0x5A94D4u;
    // 0x5a94d4: 0x240517f4  addiu       $a1, $zero, 0x17F4
    ctx->pc = 0x5a94d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a94d8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a94d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a94dc: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x5a94dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a94e0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5a94e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a94e4: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x5a94e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x5a94e8: 0x3463bf7c  ori         $v1, $v1, 0xBF7C
    ctx->pc = 0x5a94e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49020);
    // 0x5a94ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a94ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a94f0: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a94f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a94f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a94f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a94f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a94f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a94fc: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5a94fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a9500: 0x24a35fde  addiu       $v1, $a1, 0x5FDE
    ctx->pc = 0x5a9500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 24542));
label_5a9504:
    // 0x5a9504: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9504u;
        // 0x5a9508: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A950Cu;
    // 0x5a950c: 0x0  nop
    ctx->pc = 0x5a950cu;
    // NOP
}
