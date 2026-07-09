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

// Function: FUN_003a11a8
// Address: 0x3a11a8 - 0x3a121c
void FUN_003a11a8_0x3a11a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a11a8_0x3a11a8");
#endif

    switch (ctx->pc) {
        case 0x3a11a8u: goto label_3a11a8;
        case 0x3a11acu: goto label_3a11ac;
        case 0x3a11b0u: goto label_3a11b0;
        case 0x3a11b4u: goto label_3a11b4;
        case 0x3a11b8u: goto label_3a11b8;
        case 0x3a11bcu: goto label_3a11bc;
        case 0x3a11c0u: goto label_3a11c0;
        case 0x3a11c4u: goto label_3a11c4;
        case 0x3a11c8u: goto label_3a11c8;
        case 0x3a11ccu: goto label_3a11cc;
        case 0x3a11d0u: goto label_3a11d0;
        case 0x3a11d4u: goto label_3a11d4;
        case 0x3a11d8u: goto label_3a11d8;
        case 0x3a11dcu: goto label_3a11dc;
        case 0x3a11e0u: goto label_3a11e0;
        case 0x3a11e4u: goto label_3a11e4;
        case 0x3a11e8u: goto label_3a11e8;
        case 0x3a11ecu: goto label_3a11ec;
        case 0x3a11f0u: goto label_3a11f0;
        case 0x3a11f4u: goto label_3a11f4;
        case 0x3a11f8u: goto label_3a11f8;
        case 0x3a11fcu: goto label_3a11fc;
        case 0x3a1200u: goto label_3a1200;
        case 0x3a1204u: goto label_3a1204;
        case 0x3a1208u: goto label_3a1208;
        case 0x3a120cu: goto label_3a120c;
        case 0x3a1210u: goto label_3a1210;
        case 0x3a1214u: goto label_3a1214;
        case 0x3a1218u: goto label_3a1218;
        default: break;
    }

    ctx->pc = 0x3a11a8u;

label_3a11a8:
    // 0x3a11a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3a11a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3a11ac:
    // 0x3a11ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a11acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a11b0:
    // 0x3a11b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a11b4:
    if (ctx->pc == 0x3A11B4u) {
        ctx->pc = 0x3A11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11B0u;
        // 0x3a11b4: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11B8u;
        goto label_3a11b8;
    }
    ctx->pc = 0x3A11B0u;
    {
        const bool branch_taken_0x3a11b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11B0u;
        // 0x3a11b4: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a11b0) {
            ctx->pc = 0x3A1208u;
            goto label_3a1208;
        }
    }
    ctx->pc = 0x3A11B8u;
label_3a11b8:
    // 0x3a11b8: 0xc115ad6  jal         func_456B58
label_3a11bc:
    if (ctx->pc == 0x3A11BCu) {
        ctx->pc = 0x3A11C0u;
        goto label_3a11c0;
    }
    ctx->pc = 0x3A11B8u;
    SET_GPR_U32(ctx, 31, 0x3A11C0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A11B8u, 0x3A11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A11C0u;
label_3a11c0:
    // 0x3a11c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a11c4:
    // 0x3a11c4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a11c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a11c8:
    // 0x3a11c8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3a11c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a11cc:
    // 0x3a11cc: 0xa0f809  jalr        $a1
label_3a11d0:
    if (ctx->pc == 0x3A11D0u) {
        ctx->pc = 0x3A11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11CCu;
        // 0x3a11d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11D4u;
        goto label_3a11d4;
    }
    ctx->pc = 0x3A11CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A11D4u);
        ctx->pc = 0x3A11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11CCu;
        // 0x3a11d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A11CCu, 0x3A11D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A11D4u;
label_3a11d4:
    // 0x3a11d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a11d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a11d8:
    // 0x3a11d8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a11d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a11dc:
    // 0x3a11dc: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x3a11dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_3a11e0:
    // 0x3a11e0: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3a11e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3a11e4:
    // 0x3a11e4: 0x8c67009c  lw          $a3, 0x9C($v1)
    ctx->pc = 0x3a11e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3a11e8:
    // 0x3a11e8: 0xe0f809  jalr        $a3
label_3a11ec:
    if (ctx->pc == 0x3A11ECu) {
        ctx->pc = 0x3A11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11E8u;
        // 0x3a11ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11F0u;
        goto label_3a11f0;
    }
    ctx->pc = 0x3A11E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3A11F0u);
        ctx->pc = 0x3A11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11E8u;
        // 0x3a11ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A11E8u, 0x3A11F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A11F0u;
label_3a11f0:
    // 0x3a11f0: 0xc0e9520  jal         func_3A5480
label_3a11f4:
    if (ctx->pc == 0x3A11F4u) {
        ctx->pc = 0x3A11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11F0u;
        // 0x3a11f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11F8u;
        goto label_3a11f8;
    }
    ctx->pc = 0x3A11F0u;
    SET_GPR_U32(ctx, 31, 0x3A11F8u);
    ctx->pc = 0x3A11F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A11F0u;
    // 0x3a11f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A11F0u, 0x3A11F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A11F8u;
label_3a11f8:
    // 0x3a11f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a11f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a11fc:
    // 0x3a11fc: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x3a11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_3a1200:
    // 0x3a1200: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1204:
    if (ctx->pc == 0x3A1204u) {
        ctx->pc = 0x3A1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1200u;
        // 0x3a1204: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1208u;
        goto label_3a1208;
    }
    ctx->pc = 0x3A1200u;
    {
        const bool branch_taken_0x3a1200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1200u;
        // 0x3a1204: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1200) {
            ctx->pc = 0x3A1210u;
            goto label_3a1210;
        }
    }
    ctx->pc = 0x3A1208u;
label_3a1208:
    // 0x3a1208: 0xc0e94f0  jal         func_3A53C0
label_3a120c:
    if (ctx->pc == 0x3A120Cu) {
        ctx->pc = 0x3A1210u;
        goto label_3a1210;
    }
    ctx->pc = 0x3A1208u;
    SET_GPR_U32(ctx, 31, 0x3A1210u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1208u, 0x3A1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1210u;
label_3a1210:
    // 0x3a1210: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3a1210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_3a1214:
    // 0x3a1214: 0x3e00008  jr          $ra
label_3a1218:
    if (ctx->pc == 0x3A1218u) {
        ctx->pc = 0x3A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1214u;
        // 0x3a1218: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A121Cu;
        goto label_fallthrough_0x3a1214;
    }
    ctx->pc = 0x3A1214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1214u;
        // 0x3a1218: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a1214:
    ctx->pc = 0x3A121Cu;
}
