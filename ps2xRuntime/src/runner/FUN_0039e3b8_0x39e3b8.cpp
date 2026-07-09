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

// Function: FUN_0039e3b8
// Address: 0x39e3b8 - 0x39e414
void FUN_0039e3b8_0x39e3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e3b8_0x39e3b8");
#endif

    switch (ctx->pc) {
        case 0x39e3b8u: goto label_39e3b8;
        case 0x39e3bcu: goto label_39e3bc;
        case 0x39e3c0u: goto label_39e3c0;
        case 0x39e3c4u: goto label_39e3c4;
        case 0x39e3c8u: goto label_39e3c8;
        case 0x39e3ccu: goto label_39e3cc;
        case 0x39e3d0u: goto label_39e3d0;
        case 0x39e3d4u: goto label_39e3d4;
        case 0x39e3d8u: goto label_39e3d8;
        case 0x39e3dcu: goto label_39e3dc;
        case 0x39e3e0u: goto label_39e3e0;
        case 0x39e3e4u: goto label_39e3e4;
        case 0x39e3e8u: goto label_39e3e8;
        case 0x39e3ecu: goto label_39e3ec;
        case 0x39e3f0u: goto label_39e3f0;
        case 0x39e3f4u: goto label_39e3f4;
        case 0x39e3f8u: goto label_39e3f8;
        case 0x39e3fcu: goto label_39e3fc;
        case 0x39e400u: goto label_39e400;
        case 0x39e404u: goto label_39e404;
        case 0x39e408u: goto label_39e408;
        case 0x39e40cu: goto label_39e40c;
        case 0x39e410u: goto label_39e410;
        default: break;
    }

    ctx->pc = 0x39e3b8u;

label_39e3b8:
    // 0x39e3b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39e3bc:
    // 0x39e3bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e3c0:
    // 0x39e3c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39e3c4:
    if (ctx->pc == 0x39E3C4u) {
        ctx->pc = 0x39E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3C0u;
        // 0x39e3c4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3C8u;
        goto label_39e3c8;
    }
    ctx->pc = 0x39E3C0u;
    {
        const bool branch_taken_0x39e3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3C0u;
        // 0x39e3c4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e3c0) {
            ctx->pc = 0x39E400u;
            goto label_39e400;
        }
    }
    ctx->pc = 0x39E3C8u;
label_39e3c8:
    // 0x39e3c8: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e3cc:
    // 0x39e3cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e3d0:
    // 0x39e3d0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39e3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39e3d4:
    // 0x39e3d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39e3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e3d8:
    // 0x39e3d8: 0x84a400a8  lh          $a0, 0xA8($a1)
    ctx->pc = 0x39e3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 168)));
label_39e3dc:
    // 0x39e3dc: 0x8ca200ac  lw          $v0, 0xAC($a1)
    ctx->pc = 0x39e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
label_39e3e0:
    // 0x39e3e0: 0x40f809  jalr        $v0
label_39e3e4:
    if (ctx->pc == 0x39E3E4u) {
        ctx->pc = 0x39E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E0u;
        // 0x39e3e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3E8u;
        goto label_39e3e8;
    }
    ctx->pc = 0x39E3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39E3E8u);
        ctx->pc = 0x39E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E0u;
        // 0x39e3e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E3E0u, 0x39E3E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E3E8u;
label_39e3e8:
    // 0x39e3e8: 0xc0e9520  jal         func_3A5480
label_39e3ec:
    if (ctx->pc == 0x39E3ECu) {
        ctx->pc = 0x39E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E8u;
        // 0x39e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3F0u;
        goto label_39e3f0;
    }
    ctx->pc = 0x39E3E8u;
    SET_GPR_U32(ctx, 31, 0x39E3F0u);
    ctx->pc = 0x39E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E3E8u;
    // 0x39e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E3E8u, 0x39E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E3F0u;
label_39e3f0:
    // 0x39e3f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e3f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e3f4:
    // 0x39e3f4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39e3f8:
    // 0x39e3f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e3fc:
    if (ctx->pc == 0x39E3FCu) {
        ctx->pc = 0x39E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3F8u;
        // 0x39e3fc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E400u;
        goto label_39e400;
    }
    ctx->pc = 0x39E3F8u;
    {
        const bool branch_taken_0x39e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3F8u;
        // 0x39e3fc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e3f8) {
            ctx->pc = 0x39E408u;
            goto label_39e408;
        }
    }
    ctx->pc = 0x39E400u;
label_39e400:
    // 0x39e400: 0xc0e94f0  jal         func_3A53C0
label_39e404:
    if (ctx->pc == 0x39E404u) {
        ctx->pc = 0x39E408u;
        goto label_39e408;
    }
    ctx->pc = 0x39E400u;
    SET_GPR_U32(ctx, 31, 0x39E408u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E400u, 0x39E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E408u;
label_39e408:
    // 0x39e408: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39e40c:
    // 0x39e40c: 0x3e00008  jr          $ra
label_39e410:
    if (ctx->pc == 0x39E410u) {
        ctx->pc = 0x39E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E40Cu;
        // 0x39e410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E414u;
        goto label_fallthrough_0x39e40c;
    }
    ctx->pc = 0x39E40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E40Cu;
        // 0x39e410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e40c:
    ctx->pc = 0x39E414u;
}
